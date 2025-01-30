#include "../render/renderi.h"
#include "../include/xorstr.h"
#include "../common.h"

#define CLAY_IMPLEMENTATION
#include "../include/clay.h"

#define XS( s ) xorstr_( s ) 

static int lSelectedTab;
static int lSelectedSubtab[ 5 ];
static int lOptionsSubtab[ 4 ];

static Clay_Color cWhite = { 255.f, 255.f, 255.f, 255.f };
static Clay_Color cNothing = { 0.f, 0.f, 0.f, 0.f };
static Clay_Color cSelectedTab = { 19.f, 19.f, 19.f, 255.f };
static Clay_Color cText = { 128.f, 128.f, 128.f, 255.f };
static Clay_Color cAccent = { 194, 100, 255, 255 };
static Clay_Color cLight = { 34, 34, 34, 255 };
static Clay_Color cLight2 = { 20, 20, 20, 255 };

Clay_Color COLOR_A = { 26, 26, 26, 255 };
Clay_Color COLOR_B = { 194, 100, 255, 255 };
Clay_Color COLOR_C = { 15, 15, 15, 255 };
Clay_Color COLOR_E = { 19, 19, 19, 255 };
Clay_Color NOTHING = { 0, 0, 0, 0 };
Clay_Color COLOR_F = { 255, 255, 255, 255 };

ImFont* lFonts[ 2 ];

Clay_Dimensions MeasureText( Clay_StringSlice text, Clay_TextElementConfig* config, uintptr_t userData ) {
    char buffer[ 32 ];
    memcpy( buffer, text.chars, text.length );
    buffer[ text.length ] = '\0';
    ImFont* font = lFonts[ config->fontId ];
    ImVec2 textSize = font->CalcTextSizeA( font->FontSize, FLT_MAX, 0.f, buffer );
    return Clay_Dimensions( { .width = textSize.x, .height = textSize.y } );
}

void Text( const char* text, Clay_Color color, uint16_t fontId ) {
    CLAY_TEXT(
        text,
        CLAY_TEXT_CONFIG( {
            .textColor = color,
            .fontId = fontId,
            .fontSize = 0
        } )
    );
}

void AlignRight() {
    CLAY(
        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_GROW()
            },
        } )
    );
}

void OnTabHover( Clay_ElementId elementId, Clay_PointerData pointerData, intptr_t userData ) {
    if ( pointerData.state == CLAY_POINTER_DATA_PRESSED_THIS_FRAME ) {
        lSelectedTab = ( int )userData;
    }
}

void Tab( const char* name, int index ) {
    CLAY(
        CLAY_RECTANGLE( { 
            .color = index == lSelectedTab ? cSelectedTab : cNothing
        } ),

        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_GROW(),
                .height = CLAY_SIZING_FIXED( 35 )
            },

            .padding = {
                .left = 14,
                .right = 14,
            },

            .childAlignment = {
                .y = CLAY_ALIGN_Y_CENTER
            }
        } ),

        Clay_OnHover( OnTabHover, ( intptr_t )index )
    ) {
        if ( lSelectedTab == index ) {
            CLAY(
                CLAY_RECTANGLE( {
                    .color = { 194, 100, 255, 255 }
                } ),

                CLAY_LAYOUT( {
                    .sizing = {
                        .width = 2,
                        .height = CLAY_SIZING_FIXED( 35 )
                    },
                } ),

                CLAY_FLOATING( {
                    .offset = {
                        .x = -1
                    }
                } )
            );
        }

        CLAY_TEXT(
            name,
            CLAY_TEXT_CONFIG( {
                .textColor = { 128, 128, 128, 255 },
                .fontId = 0,
                .fontSize = 18
            } )
        );
    }
}

void OnSubtabHover( Clay_ElementId elementId, Clay_PointerData pointerData, intptr_t userData ) {
    if ( pointerData.state == CLAY_POINTER_DATA_PRESSED_THIS_FRAME ) {
        lSelectedSubtab[ lSelectedTab ] = ( int )userData;
    }
}

void Subtab( const char* name, int index ) {
    bool selected = index == lSelectedSubtab[ lSelectedTab ];

    CLAY(
        CLAY_RECTANGLE( {
            .color = selected ? cLight : cNothing,
            .cornerRadius = {
                .topLeft = 4.f,
                .topRight = 4.f,
                .bottomLeft = 4.f,
                .bottomRight = 4.f
            }
        } ),

        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_PERCENT( 0.2f ),
                .height = CLAY_SIZING_GROW()
            },

            .childAlignment = {
                .x = CLAY_ALIGN_X_CENTER,
                .y = CLAY_ALIGN_Y_CENTER
            }
        } ),

        Clay_OnHover( OnSubtabHover, ( intptr_t )index )
    ) {
        Text( name, selected ? cAccent : cText, 0 );
    }
}

static int lGroupboxID;

template <typename T>
void Groupbox( const char* name, float w, float h, T callback, int typeW = 0, int typeH = 0, bool options = false ) {
    CLAY(
        CLAY_IDN( lGroupboxID++, ( lSelectedTab + 1 ) * 128 ),
        CLAY_RECTANGLE( {
            .color = { 23, 23, 23, 255 },
            .cornerRadius = {
                .topLeft = 2.f,
                .topRight = 2.f,
                .bottomLeft = 2.f,
                .bottomRight = 2.f
            },
        } ),

        CLAY_LAYOUT( {
            .sizing = {
                .width = typeW == 0 ? CLAY_SIZING_PERCENT( w ) : CLAY_SIZING_FIXED( w ),
                .height = typeH == 0 ? CLAY_SIZING_PERCENT( h ) : CLAY_SIZING_FIXED( h )
            },

            .padding = {
                .left = 1,
                .right = 1,
                .top = 1,
                .bottom = 1
            },

            .layoutDirection = CLAY_TOP_TO_BOTTOM
        } )
    ) {
        CLAY(
            CLAY_RECTANGLE( {
                .color = { 26, 26, 26, 255 },
                .cornerRadius = {
                    .topLeft = 2.f,
                    .topRight = 2.f,
                    .bottomLeft = 2.f,
                    .bottomRight = 2.f
                },
            } ),

            CLAY_LAYOUT( {
                .sizing = {
                    .width = CLAY_SIZING_GROW(),
                    .height = CLAY_SIZING_FIXED( 30 )
                },

                .padding = {
                    .left = 8,
                    .right = 8,
                    .top = 6,
                    .bottom = 6
                },
            } )
        ) {
            Text( name, cText, 1 );
        }

        CLAY(
            CLAY_RECTANGLE( {
                .color = { 18, 18, 18, 255 },
            } ),

            CLAY_LAYOUT( {
                .sizing = {
                    .width = CLAY_SIZING_GROW(),
                    .height = CLAY_SIZING_GROW()
                },

                .padding = {
                    .left = options ? ( uint16_t )0 : ( uint16_t )9,
                    .right = options ? ( uint16_t )0 : ( uint16_t )9,
                    .top = options ? ( uint16_t )0 : ( uint16_t )9,
                    .bottom = options ? ( uint16_t )0 : ( uint16_t )9
                },

                .childGap = options ? ( uint16_t )0 : ( uint16_t )8,
                .layoutDirection = CLAY_TOP_TO_BOTTOM
            } )
        ) {
            callback();
        }
    }
}

void OnOptionHover( Clay_ElementId elementId, Clay_PointerData pointerData, intptr_t userData ) {
    if ( pointerData.state == CLAY_POINTER_DATA_PRESSED_THIS_FRAME ) {
        lOptionsSubtab[ ( int )( userData >> 32 ) ] = ( int )( userData & 0xFFFFFFFF );
    }
}

void Option( int index, const char* name, int option ) {
    bool selected = lOptionsSubtab[ index ] == option;

    CLAY(
        CLAY_RECTANGLE( {
            .color = selected ? cLight2 : cNothing
        } ),

        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_GROW(),
                .height = CLAY_SIZING_FIXED( 35 )
            },

            .padding = {
                .left = 10
            },

            .childAlignment = {
                .y = CLAY_ALIGN_Y_CENTER
            }
        } ),

        Clay_OnHover( OnOptionHover, ( ( ( intptr_t )( index ) << 32 ) | option ) )
    ) {
        Text( name, selected ? cAccent : cText, 1 );
    }
}

void Options( std::initializer_list<const char*> options, int index) {
    Groupbox( XS( "Options" ), 0.5f, 1.f, [ options, index ]() {
        for ( int i = 0; i < options.size(); i++ ) {
            Option( index, options.begin()[ i ], i );
        }

    }, 0, 0, true );
}

static int lRowID;

template <typename T>
void RowBuilder( T callback, float height = 12.f ) {
    CLAY(
        CLAY_IDN( lRowID++, ( lSelectedTab + 1 ) * 64 ),
        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_GROW(),
                .height = CLAY_SIZING_FIXED( height )
            },
        } )
    ) {
        callback();
    }
}

void OnToggleHover( Clay_ElementId elementId, Clay_PointerData pointerData, intptr_t userData ) {
    if ( pointerData.state == CLAY_POINTER_DATA_PRESSED_THIS_FRAME ) {
        bool* open = ( bool* )userData;
        *open = !*open;
    }
}

void Toggle( const char* name, bool* toggled ) {
    CLAY(
        CLAY_RECTANGLE( {
            .color = { 23, 23, 23, 255 },
            .cornerRadius = {
                .topLeft = 2.f,
                .topRight = 2.f,
                .bottomLeft = 2.f,
                .bottomRight = 2.f
            }
        } ),

        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_FIXED( 12 ),
                .height = CLAY_SIZING_FIXED( 12 )
            },

            .padding = {
                .left = 1,
                .right = 1,
                .top = 1,
                .bottom = 1
            }
        } ),

        Clay_OnHover( OnToggleHover, ( intptr_t )toggled )
    ) {
        CLAY(
            CLAY_RECTANGLE( {
                .color = *toggled ? COLOR_B : NOTHING,
                .cornerRadius = {
                    .topLeft = 2.f,
                    .topRight = 2.f,
                    .bottomLeft = 2.f,
                    .bottomRight = 2.f
                }
            } ),

            CLAY_LAYOUT( {
                .sizing = {
                    .width = CLAY_SIZING_GROW(),
                    .height = CLAY_SIZING_GROW()
                },
            } )
        );
    }

    CLAY(
        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_FIT(),
                .height = CLAY_SIZING_FIXED( 30 )
            },
        } ),

        CLAY_FLOATING( {
            .offset = {
                .x = 17,
                .y = -3
            }
        } )
    ) {
        CLAY(
            CLAY_LAYOUT( {
                .sizing = {
                    .width = CLAY_SIZING_FIT(),
                    .height = CLAY_SIZING_FIT()
                },
            } ),

            Clay_OnHover( OnToggleHover, ( intptr_t )toggled )
        ) {
            Text( name, cText, 1 );
        }
    }
}

struct SliderData {
    bool mIsFloat;

    union {
        int miMinimum;
        float mfMinimum;
    };

    union {
        int miMaximum;
        float mfMaximum;
    };

    void* mValue;
};

static int lSliderIndex;
static SliderData lSliderData[ 32 ];

void OnSliderHover( Clay_ElementId elementId, Clay_PointerData pointerData, intptr_t userData ) {
    SliderData* data = ( SliderData* )userData;
    if ( !data )
        return;

    if ( pointerData.state == CLAY_POINTER_DATA_PRESSED ) {
        Clay_LayoutElementHashMapItem* element = Clay__GetHashMapItem( elementId.baseId + elementId.offset );
        if ( !element )
            return;

        float delta = max( 0.f, pointerData.position.x - element->boundingBox.x );
        float percentage = max( 0.f, min( delta / element->boundingBox.width, 1.f ) );

        if ( data->mIsFloat ) {
            *( ( float* )data->mValue ) =
                data->mfMinimum + ( data->mfMaximum - data->mfMinimum ) * percentage;
        }

        else {
            *( ( int* )data->mValue ) =
                ( int )( data->miMinimum + ( data->miMaximum - data->miMinimum ) * percentage );
        }
    }
}

template <typename T>
void Slider( const char* name, const char* fmt, T& value, T minimum, T maximum ) {
    // Prepare data for callback
    SliderData* data = &lSliderData[ lSliderIndex++ ];
    data->mIsFloat = std::is_same_v<T, float>;

    if ( data->mIsFloat ) {
        data->mfMinimum = minimum;
        data->mfMaximum = maximum;
    }

    else {
        data->miMinimum = minimum;
        data->miMaximum = maximum;
    }

    data->mValue = ( void* )&value;

    CLAY(
        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_GROW(),
                .height = CLAY_SIZING_FIT()
            },

            .layoutDirection = CLAY_TOP_TO_BOTTOM,
            .childGap = 4
        } )
    ) {
        CLAY(
            CLAY_LAYOUT( {
                .sizing = {
                    .width = CLAY_SIZING_GROW(),
                    .height = CLAY_SIZING_FIT()
                },
            } )
        ) {
            char buffer[ 16 ];
            crt::snprintf( buffer, 16, fmt, value );

            Text( name, cText, 1 );
            AlignRight();
            Text( buffer, cText, 1 );
        }

        CLAY(
            CLAY_LAYOUT( {
                .sizing = {
                    .width = CLAY_SIZING_GROW(),
                    .height = CLAY_SIZING_FIT()
                },
            } )
        ) {
            CLAY(
                CLAY_RECTANGLE( {
                    .color = { 23, 23, 23, 255 },
                    .cornerRadius = {
                        .topLeft = 2.f,
                        .topRight = 2.f,
                        .bottomLeft = 2.f,
                        .bottomRight = 2.f
                    }
                } ),

                CLAY_LAYOUT( {
                    .sizing = {
                        .width = CLAY_SIZING_GROW(),
                        .height = CLAY_SIZING_FIXED( 10 )
                    },

                    .padding = {
                        .left = 1,
                        .right = 1,
                        .top = 1,
                        .bottom = 1
                    },
                } ),

                Clay_OnHover( OnSliderHover, ( intptr_t )data )
            ) {
                float percentage = ( ( float )value - ( float )minimum ) /
                    ( ( float )maximum - ( float )minimum );

                if ( percentage > 0.01f ) {
                    CLAY(
                        CLAY_RECTANGLE( {
                            .color = COLOR_B,
                            .cornerRadius = {
                                .topLeft = 2.f,
                                .topRight = 2.f,
                                .bottomLeft = 2.f,
                                .bottomRight = 2.f
                            }
                        } ),

                        CLAY_LAYOUT( {
                            .sizing = {
                                .width = CLAY_SIZING_PERCENT( percentage ),
                                .height = CLAY_SIZING_GROW()
                            },
                        } )
                    );
                }
            }
        }
    }
}

struct ComboData {
    int* mValue;
    int mIndex;
};

static ComboData lComboData[ 128 ];
static int lComboIndex;
static int* lActiveCombo;

void OnComboHover( Clay_ElementId elementId, Clay_PointerData pointerData, intptr_t userData ) {
    Clay_LayoutElementHashMapItem* element = Clay__GetHashMapItem( elementId.baseId + elementId.offset );
    if ( !element )
        return;

    if ( pointerData.state == CLAY_POINTER_DATA_PRESSED_THIS_FRAME ) {
        lActiveCombo = lActiveCombo == ( int* )userData ? nullptr : ( int* )userData;
    }
}

void OnComboOptionHover( Clay_ElementId elementId, Clay_PointerData pointerData, intptr_t userData ) {
    ComboData* data = ( ComboData* )userData;
    if ( !data )
        return;

    if ( pointerData.state == CLAY_POINTER_DATA_PRESSED_THIS_FRAME ) {
        *data->mValue = data->mIndex;
        lActiveCombo = nullptr;
    }
}

void Combo( const char* name, int* value, std::initializer_list<const char*> options ) {
    CLAY(
        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_GROW(),
                .height = CLAY_SIZING_FIXED( 49 )
            },

            .layoutDirection = CLAY_TOP_TO_BOTTOM,
            .childGap = 5
        } )
    ) {
        Text( name, cText, 1 );

        CLAY(
            CLAY_RECTANGLE( {
                .color = { 23, 23, 23, 255 },
                .cornerRadius = {
                    .topLeft = 2.f,
                    .topRight = 2.f,
                    .bottomLeft = value == lActiveCombo ? 0.f : 2.f,
                    .bottomRight = value == lActiveCombo ? 0.f : 2.f
                }
            } ),

            CLAY_LAYOUT( {
                .sizing = {
                    .width = CLAY_SIZING_GROW(),
                    .height = CLAY_SIZING_FIXED( 23 )
                },

                .padding = {
                    .left = 8,
                    .right = 8
                },

                .childAlignment = {
                    .y = CLAY_ALIGN_Y_CENTER
                },
            } ),

            Clay_OnHover( OnComboHover, ( intptr_t )value )
        ) {
            Text( options.begin()[ *value ], cText, 1 );

            if ( value == lActiveCombo ) {
                CLAY(
                    CLAY_RECTANGLE( {
                        .color = { 23, 23, 23, 255 },
                        .cornerRadius = {
                            .topLeft = 0.f,
                            .topRight = 0.f,
                            .bottomLeft = 2.f,
                            .bottomRight = 2.f
                        }
                    } ),

                    CLAY_LAYOUT( {
                        .sizing = {
                            .width = CLAY_SIZING_GROW(),
                            .height = CLAY_SIZING_FIXED( 23.f * ( float )options.size() )
                        },

                        .padding = {
                            .left = 8,
                            .right = 8
                        },

                        .childAlignment = {
                            .y = CLAY_ALIGN_Y_CENTER
                        },

                        .layoutDirection = CLAY_TOP_TO_BOTTOM
                    } ),

                    CLAY_FLOATING( {
                        .zIndex = 2,
                        .attachment {
                            .parent = CLAY_ATTACH_POINT_LEFT_BOTTOM
                        }
                    } )
                ) {
                    for ( size_t i = 0; i < options.size(); i++ ) {
                        // Prepare data for callback
                        ComboData* data = &lComboData[ lComboIndex++ ];
                        data->mValue = value;
                        data->mIndex = i;

                        CLAY(
                            CLAY_LAYOUT( {
                                .sizing = {
                                    .width = CLAY_SIZING_GROW(),
                                    .height = CLAY_SIZING_FIXED( 23 )
                                },

                                .childAlignment = {
                                    .y = CLAY_ALIGN_Y_CENTER
                                },
                            } ),

                            Clay_OnHover( OnComboOptionHover, ( intptr_t )data )
                        ) {
                            Text( options.begin()[ i ], Clay_Hovered() ? COLOR_F : cText, 1 );
                        }
                    }
                }
            }
        }
    }
}

#include "segoeui.h"

void DrawMenu() {
	static bool initialized = false;
	if ( !initialized ) {
        ImGui::CreateContext();
        ImGuiIO& io = ImGui::GetIO();
        lFonts[ 0 ] = io.Fonts->AddFontFromMemoryCompressedTTF( segoeui_compressed_data, segoeui_compressed_size, 18.f );
        lFonts[ 1 ] = io.Fonts->AddFontFromMemoryCompressedTTF( segoeui_compressed_data, segoeui_compressed_size, 16.f );
        io.Fonts->Build();

		Clay_Arena clayMemory = {
			.capacity = Clay_MinMemorySize(),
			.memory = ( char* )crt::malloc( Clay_MinMemorySize() )
		};

		Clay_Dimensions layoutDimensions = {
			.width = 100.f,
			.height = 100.f
		};

		Clay_ErrorHandler errorHandler = {
			.errorHandlerFunction = nullptr,
			.userData = 0
		};

		Clay_Initialize( clayMemory, layoutDimensions, errorHandler );
        Clay_SetMeasureTextFunction( MeasureText, 0 );

		initialized = true;
	}

    POINT p;
    GetCursorPos( &p );

    Clay_SetLayoutDimensions( { .width = 2560.f, .height = 1440.f } );
    Clay_SetPointerState( { .x = (float)p.x, .y = (float)p.y }, GetAsyncKeyState( VK_LBUTTON) );

    lGroupboxID = 0;
    lRowID = 0;
    lSliderIndex = 0;
    lComboIndex = 0;

	Clay_BeginLayout();

    CLAY(
        CLAY_RECTANGLE( {
            .color = { 23, 23, 23, 255 }
        } ),

        CLAY_LAYOUT( {
            .sizing = {
                .width = CLAY_SIZING_FIXED( 525.f ),
                .height = CLAY_SIZING_FIXED( 490.f )
            },

            .padding = {
                .left = 1,
                .right = 1,
                .top = 1,
                .bottom = 1
            },
        } )
    ) {
        CLAY(
            CLAY_RECTANGLE( {
                .color = { 255, 255, 255, 255 }
            } ),

            CLAY_LAYOUT( {
                .sizing = {
                    .width = CLAY_SIZING_GROW(),
                    .height = CLAY_SIZING_GROW()
                },

                .layoutDirection = CLAY_TOP_TO_BOTTOM
            } )
        ) {
            CLAY(
                CLAY_RECTANGLE( {
                    .color = { 26, 26, 26, 255 }
                } ),

                CLAY_LAYOUT( {
                    .sizing = {
                        .width = CLAY_SIZING_GROW(),
                        .height = CLAY_SIZING_FIXED( 41 )
                    },
                } )
            ) {
                CLAY(
                    CLAY_RECTANGLE( {
                        .color = { 26, 26, 26, 255 }
                    } ),

                    CLAY_LAYOUT( {
                        .sizing = {
                            .width = CLAY_SIZING_FIT(),
                            .height = CLAY_SIZING_FIXED( 41 )
                        },

                        .padding = {
                            .left = 10,
                            .right = 10,
                            .top = 11,
                            .bottom = 11
                        },
                    } )
                ) {
                    CLAY(
                        CLAY_TEXT(
                            XS( "serotonin" ),
                            CLAY_TEXT_CONFIG( {
                                .textColor = { 255, 255, 255, 255 },
                                .fontId = 0,
                                .fontSize = 18
                            } )
                        ),

                        CLAY_TEXT(
                            XS( ".clinic" ),
                            CLAY_TEXT_CONFIG( {
                                .textColor = COLOR_B,
                                .fontId = 0,
                                .fontSize = 18
                            } )
                        )
                    );
                }

                CLAY(
                    CLAY_LAYOUT( {
                        .sizing = {
                            .width = CLAY_SIZING_GROW(),
                            .height = CLAY_SIZING_GROW()
                        },

                        .padding = {
                            .left = 6,
                            .right = 14
                        }
                    } )
                ) {
                    CLAY(
                        CLAY_LAYOUT( {
                            .sizing = {
                                .width = CLAY_SIZING_GROW(),
                                .height = CLAY_SIZING_GROW()
                            },

                            .padding = {
                                .top = 5,
                                .bottom = 5
                            },

                            .childAlignment = {
                                .x = CLAY_ALIGN_X_CENTER,
                                .y = CLAY_ALIGN_Y_CENTER
                            },

                            .childGap = 14
                        } )
                    ) {
                        if ( lSelectedTab == 0 ) {
                            Subtab( XS( "Main" ), 0 );
                            Subtab( XS( "Other" ), 1 );
                        }

                        else if ( lSelectedTab == 1 ) {
                            Subtab( XS( "Players" ), 0 );
                            Subtab( XS( "Scientists" ), 1 );
                        }

                        else if ( lSelectedTab == 2 ) {
                            Subtab( XS( "World" ), 0 );
                            Subtab( XS( "Loot" ), 1 );
                            Subtab( XS( "Vehicles" ), 2 );
                            Subtab( XS( "Traps" ), 3 );
                        }

                        else if ( lSelectedTab == 3 ) {

                        }

                        else if ( lSelectedTab == 4 ) {

                        }
                    }
                }
            }

            CLAY(
                CLAY_RECTANGLE( {
                    .color = { 255, 255, 255, 255 }
                } ),

                CLAY_LAYOUT( {
                    .sizing = {
                        .width = CLAY_SIZING_GROW(),
                        .height = CLAY_SIZING_GROW()
                    },

                    .layoutDirection = CLAY_LEFT_TO_RIGHT
                } )
            ) {
                CLAY(
                    CLAY_RECTANGLE( {
                        .color = { 15, 15, 15, 255 }
                    } ),

                    CLAY_LAYOUT( {
                        .sizing = {
                            .width = CLAY_SIZING_FIXED( 100 ),
                            .height = CLAY_SIZING_GROW()
                        },

                        .padding = {
                            .top = 14,
                            .bottom = 14
                        },

                        .layoutDirection = CLAY_TOP_TO_BOTTOM
                    } )
                ) {
                    Tab( XS( "Combat" ), 0 );
                    Tab( XS( "Visuals" ), 1 );
                    Tab( XS( "World" ), 2 );
                    Tab( XS( "Misc" ), 3 );
                    Tab( XS( "Settings" ), 4 );
                }

                CLAY(
                    CLAY_RECTANGLE( {
                        .color = { 23, 23, 23, 255 }
                        } ),

                    CLAY_LAYOUT( {
                        .sizing = {
                            .width = CLAY_SIZING_FIXED( 1 ),
                            .height = CLAY_SIZING_GROW()
                        },
                    } )
                );

                CLAY(
                    CLAY_RECTANGLE( {
                        .color = { 18, 18, 18, 255 },
                    } ),

                    CLAY_LAYOUT( {
                        .sizing = {
                            .width = CLAY_SIZING_GROW(),
                            .height = CLAY_SIZING_GROW()
                        },

                        .padding = {
                            .left = 14,
                            .right = 14,
                            .top = 14,
                            .bottom = 14
                        },

                        .childGap = 14,
                    } )
                ) {
                    static bool tb[ 100 ];
                    static int ti[ 100 ];
                    static float tf[ 100 ];

                    if ( lSelectedTab == 0 ) {
                        if ( lSelectedSubtab[ 0 ] == 0 ) {
                            Groupbox( XS( "Aimbot" ), 0.5f, 1.f, []() {
                                RowBuilder( []() {
                                    Toggle( XS( "Enabled" ), &tb[ 0 ] );
                                } );

                                Combo( XS( "Aimbot Type" ), &ti[ 0 ], {
                                    XS( "Memory" ), XS( "Silent" ) } );

                                RowBuilder( []() {
                                    Toggle( XS( "Draw FOV" ), &tb[ 1 ] );
                                } );

                                RowBuilder( []() {
                                    Slider( XS( "Field Of View" ), XS( "%.0fpx" ), tf[ 38 ], 0.f, 1600.f );
                                }, 36.f );

                                RowBuilder( []() {
                                    Toggle( XS( "Smoothing" ), &tb[ 2 ] );
                                } );

                                Slider( XS( "Smoothness" ), XS( "%.2f" ), tf[ 39 ], 0.f, 1.f );
                            } );

                            CLAY(
                                CLAY_LAYOUT( {
                                    .sizing = {
                                        .width = CLAY_SIZING_GROW(),
                                        .height = CLAY_SIZING_GROW()
                                    },

                                    .childGap = 15,
                                    .layoutDirection = CLAY_TOP_TO_BOTTOM
                                } ),

                                Groupbox( XS( "Recoil" ), 1.f, 140.f, []() {
                                    RowBuilder( []() {
                                        Toggle( XS( "Recoil Modifier" ), &tb[ 3 ] );
                                    } );

                                    Slider( XS( "Pitch" ), XS( "%.0f%%" ), tf[ 0 ], 0.f, 100.f );
                                    Slider( XS( "Yaw" ), XS( "%.0f%%" ), tf[ 5 ], 0.f, 100.f );
                                }, 0, 1 ),

                                Groupbox( XS( "Spread" ), 1.f, 102, []() {
                                    RowBuilder( []() {
                                        Toggle( XS( "Spread Modifier" ), &tb[ 4 ] );
                                    } );

                                    Slider( XS( "Spread" ), XS( "%.0f%%" ), tf[ 15 ], 0.f, 100.f );
                                }, 0, 1 ),

                                Groupbox( XS( "Weapon Modifications" ), 1.f, 147, []() {
                                RowBuilder( []() {
                                    Toggle( XS( "Remove Sway" ), &tb[ 5 ] );
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Force Automatic" ), &tb[ 6 ] );
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Instant Eoka" ), &tb[ 7 ] );
                                    } );
                                }, 0, 1 )
                            );
                        }

                        else if ( lSelectedSubtab[ 0 ] == 1 ) {

                        }
                    }

                    else if ( lSelectedTab == 1 ) {
                        if ( lSelectedSubtab[ 1 ] == 0 ) {
                            Groupbox( XS( "ESP" ), 0.5f, 1.f, []() {
                                RowBuilder( []() {
                                    Toggle( XS( "Enabled" ), &tb[ 8 ] );
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Box" ), &tb[ 9 ] );
                                    //AlignRight();
                                    //ColorPicker();
                                } );

                                Combo( XS( "Box Type" ), &ti[ 1 ], {
                                    XS( "Normal" ), XS( "Corner" ) } );

                                RowBuilder( []() {
                                    Toggle( XS( "Outlined" ), &tb[ 10 ] );
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Skeleton" ), &tb[ 11 ] );
                                    //AlignRight();
                                    //ColorPicker();
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Name" ), &tb[ 12 ] );
                                    /*AlignRight();
                                    ColorPicker();*/
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Distance" ), &tb[ 13 ] );
                                    /*AlignRight();
                                    ColorPicker();*/
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Held Item" ), &tb[ 14 ] );
                                    /*AlignRight();
                                    ColorPicker();*/
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Team ID" ), &tb[ 15 ] );
                                    /*AlignRight();
                                    ColorPicker();*/
                                } );

                                RowBuilder( []() {
                                    Toggle( XS( "Belt" ), &tb[ 16 ] );
                                } );

                                Slider( XS( "Maximum Distance" ), "%.0fm", tf[ 16 ], 0.f, 500.f );
                            } );

                            Groupbox( XS( "Options" ), 0.5f, 1.f, []() {

                            } );
                        }

                        else if ( lSelectedSubtab[ 1 ] == 1 ) {

                        }                   
                    }

                    else if ( lSelectedTab == 2 ) {
                        if ( lSelectedSubtab[ 2 ] == 0 ) {
                            Options( { 
                                XS( "Resources" ), 
                                XS( "Collectables" ) 
                            }, 0 );

                            if ( lOptionsSubtab[ 0 ] == 0 ) {
                                Groupbox( XS( "Resources" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 0 ] == 1 ) {
                                Groupbox( XS( "Collectables" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 0 ] == 2 ) {

                            }

                            else if ( lOptionsSubtab[ 0 ] == 3 ) {

                            }
                        }
                        
                        else if ( lSelectedSubtab[ 2 ] == 1 ) {
                            Options( { 
                                XS( "Resources" ), 
                                XS( "Collectables" ) 
                            }, 1 );
                        }

                        else if ( lSelectedSubtab[ 2 ] == 2 ) {
                            Options( { 
                                XS( "Minicopter" ), 
                                XS( "Scrap Helicopter" ), 
                                XS( "Patrol Helicopter" ), 
                                XS( "Bradley" ), 
                                XS( "Rowboat" ), 
                                XS( "Tugboat" ), 
                                XS( "Rhib" ), 
                                XS( "Submarine" ), 
                                XS( "Hot Air Balloon" ), 
                                XS( "Train" ) 
                            }, 2 );

                            if ( lOptionsSubtab[ 2 ] == 0 ) {
                                Groupbox( XS( "Minicopter" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 1 ) {
                                Groupbox( XS( "Scrap Helicopter" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 2 ) {
                                Groupbox( XS( "Patrol Helicopter" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 3 ) {
                                Groupbox( XS( "Bradley" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 4 ) {
                                Groupbox( XS( "Rowboat" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 5 ) {
                                Groupbox( XS( "Tugboat" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 6 ) {
                                Groupbox( XS( "Rhib" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 7 ) {
                                Groupbox( XS( "Submarine" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 8 ) {
                                Groupbox( XS( "Hot Air Balloon" ), 0.5f, 1.f, []() {

                                } );
                            }

                            else if ( lOptionsSubtab[ 2 ] == 9 ) {
                                Groupbox( XS( "Train" ), 0.5f, 1.f, []() {

                                } );
                            }
                        }

                        else if ( lSelectedSubtab[ 2 ] == 3 ) {
                            Options({ 
                                XS( "Resources" ), 
                                XS( "Collectables" ) 
                            }, 3 );
                        }
                    }
                }
            }
        }
    }

    Clay_RenderCommandArray renderCommands = Clay_EndLayout();
    for ( int i = 0; i < renderCommands.length; i++ ) {
        Clay_RenderCommand* renderCommand = Clay_RenderCommandArray_Get( &renderCommands, i );
        Clay_BoundingBox boundingBox = renderCommand->boundingBox;

        switch ( renderCommand->commandType ) {
            case CLAY_RENDER_COMMAND_TYPE_TEXT: {
                Clay_TextElementConfig* textConfig = renderCommand->config.textElementConfig;
                Clay_StringSlice text = renderCommand->text;
                char buffer[ 32 ];
                for ( int i = 0; i < text.length; i++ ) {
                    buffer[ i ] = text.buffer[ i ] ^ 'Z';
                }
                buffer[ text.length ] = '\0';
                DrawString( boundingBox.x, boundingBox.y, textConfig->fontId == 0 ? 18.f : 16.f, ( 1 << 8 ),
                    COL32( ( int )textConfig->textColor.r, ( int )textConfig->textColor.g, ( int )textConfig->textColor.b, ( int )textConfig->textColor.a ), buffer );

                break;
            }
            case CLAY_RENDER_COMMAND_TYPE_RECTANGLE: {
                Clay_RectangleElementConfig* config = renderCommand->config.rectangleElementConfig;
                DrawFilledRect( boundingBox.x, boundingBox.y, boundingBox.width, boundingBox.height,
                    COL32( ( int )config->color.r, ( int )config->color.g, ( int )config->color.b, ( int )config->color.a ), config->cornerRadius.topLeft );

                break;
            }
        }
    }
}
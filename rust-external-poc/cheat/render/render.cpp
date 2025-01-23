#include "render.h"

struct RenderContext {
    Message* mMessage;
};

static RenderContext lContext;

void tRender() {
    while ( true ) {
        Message* msg = nullptr;
        while ( qRender.try_pop( msg ) ) {
            if ( lContext.mMessage ) {
                delete lContext.mMessage;
            }

            lContext.mMessage = msg;
        }

        if ( lContext.mMessage ) {

        }
    }
}
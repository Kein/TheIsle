#include "TIAsyncReadRT.h"

UTIAsyncReadRT::UTIAsyncReadRT() {
    this->WorldContextObject = nullptr;
    this->MaterialProperty = ETIMaterialProperty::Albedo;
    this->RT = nullptr;
}

void UTIAsyncReadRT::OnNextFrame() {
}

UTIAsyncReadRT* UTIAsyncReadRT::AsyncReadRenderTarget(UObject* NewWorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, int32 X, int32 Y, bool bFlushRHI, ETIMaterialProperty NewMaterialProperty) {
    return nullptr;
}


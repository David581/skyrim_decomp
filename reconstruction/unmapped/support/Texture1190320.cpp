// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Recipe reason: the function matches only with buffer security checks.
// 0x1190320 Texture1190320::UploadRects
// Adapted bodies: none
// i, box, texelSize, source: GUESS(low)
// Ownere6a430, GradeFore6a430: from Ownere6a430_e6a430.h, labelled there
#include "Texture1190320.h"

#include "unmapped/support/Ownere6a430_e6a430.h"

// Uploads each rectangle of the image to its place in the texture, without a change of size. Does nothing without a texture.
void Texture1190320::UploadRects(std::uint32_t a_subresource, std::int32_t a_count, const UploadRect1190320* a_rects, const Image1190320* a_image)
{
    if (!texture) {
        return;
    }
    for (std::int32_t i = 0; i < a_count; ++i) {
        TextureBox1190320 box;
        box.left = a_rects[i].x;
        box.top = a_rects[i].y;
        box.front = 0;
        box.right = a_rects[i].x + a_rects[i].source.Width();
        box.bottom = a_rects[i].y + a_rects[i].source.Height();
        box.back = 1;
        // guess: the grade of a format is the number of bytes per pixel, as it is multiplied by a column here
        const std::uint32_t texelSize = Ownere6a430::GradeFore6a430(a_image->format);
        const std::uint8_t* source = a_image->data + texelSize * a_rects[i].source.left + a_image->pitch * a_rects[i].source.top;
        renderer->deviceContext498->UpdateSubresource(texture, a_subresource, &box, source, a_image->pitch, 0);
    }
}

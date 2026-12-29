// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling body named under Adapted bodies, with the steps that differ read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5de900 ShaderReferenceEffect::Update
// CI hash: 0x5de900 ?Update@ShaderReferenceEffect@@UEAA_NM@Z
// Adapted bodies: ShaderReferenceEffect::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f2.cpp:190
#include "ShaderReferenceEffect_5de900.h"

// Ages the effect on its target: brings the shader, its particles and its models up to date while the
// target resolves and has 3D. Returns whether the effect goes on.
bool ShaderReferenceEffect::Update(float a_time)
{
    const AutoMemContext context(0x5F);
    bool                 running = true;
    const ObjectRefHandlePtr17ebe0 reference(target);
    const bool hasRoot = (reference && reference->Get3D2()) || (controller && controller->GetAttachRoot());
    if (!reference || !hasRoot) {
        running = false;
    } else if (CheckTextures()) {
        effectShaderAge += a_time;
        running = ReferenceEffect::Update(a_time);
        if (running) {
            alphaTimer += a_time;
            finished = CheckAge() || !controller;
            bool done = finished;
            if (Flag(kResume)) {
                Resume();
            } else if (!controller && Flag(kStopWithoutController)) {
                running = false;
            } else {
                UpdatePosition();
                if (!Flag(kReplaceEmitters)) {
                    Actor* const actor = reference->formType == FormType::ActorCharacter ? static_cast<Actor*>(reference.get()) : nullptr;
                    float        alpha = 1.0f;
                    if (actor) {
                        BSFadeNode* const fadeNode = CastToFadeNode(actor->Get3D2());
                        alpha = fadeNode ? fadeNode->currentFade : actor->GetAlpha();
                        float multiplier = actor->Function6d45e0();
                        if (multiplier > 1.9f) {
                            multiplier -= 2.0f;
                        }
                        if (multiplier > 0.0f) {
                            alpha /= multiplier;
                        }
                        alpha = NiMin(NiMax(alpha, 0.0f), 1.0f);
                    }
                    const bool fullTime = age >= effectData->GetTotalDuration();
                    if (particleShaders.size() && lastRootNode) {
                        float count = 0.0f;
                        for (std::uint32_t i = 0; i < particleShaders.size(); ++i) {
                            if (particleShaders[i].particleEmitter) {
                                count += particleShaders[i].particleEmitter->maxParticleRatio * kMaxParticles;
                            }
                        }
                        float remaining = effectData->EdgeEnvelopeAlpha26cef0(count, a_time, alphaTimer, finished && fullTime);
                        if (remaining > 0.0f) {
                            done = false;
                        }
                        for (std::uint32_t i = 0; i < particleShaders.size(); ++i) {
                            const float particles = NiMin(remaining, kMaxParticles);
                            remaining -= particles;
                            BSParticleShaderObjectEmitter* const emitter = particleShaders[i].particleEmitter.get();
                            if (emitter) {
                                emitter->maxParticleRatio = particles * (1.0f / kMaxParticles);
                                emitter->alpha = alpha;
                                emitter->Function15351a0(a_time);
                                if (emitter->particleCount > 0) {
                                    done = false;
                                }
                            }
                        }
                        done = done && fullTime;
                    }
                    if (effectShaderData && !pushCount) {
                        const bool fade = finished && effectShaderAge >= effectData->GetFadeInAndFullDuration();
                        effectData->AnimateEffectShader(effectShaderData, a_time, alphaTimer, effectShaderAge, fade);
                        effectShaderData->SetFillAlpha(effectShaderData->GetFillAlpha() * alpha);
                        effectShaderData->SetRimAlpha(effectShaderData->GetRimAlpha() * alpha);
                        if (effectShaderData->GetBaseRimAlpha() > 0.0f || effectShaderData->GetBaseFillAlpha() > 0.0f || !fullTime) {
                            done = false;
                        }
                    }
                    if (addonObjects.size()) {
                        addonAlpha = NiMax(NiMin(addonAlpha + FadeStep(a_time, finished ? -effectData->addonModelsFadeOutTime : effectData->addonModelsFadeInTime), 1.0f), 0.0f);
                        if (addonAlpha > 0.0f) {
                            done = false;
                        }
                        addonScale = NiMax(NiMin(addonScale + FadeStep(a_time, finished ? -effectData->addonModelsScaleOutTime : effectData->addonModelsScaleInTime), 1.0f), 0.0f);
                        const float startScale = NiMax(finished ? effectData->addonModelsScaleEnd : effectData->addonModelsScaleStart, 0.01f);
                        const float scale = (1.0f - startScale) * addonScale + startScale;
                        for (std::uint32_t i = 0; i < addonObjects.size(); ++i) {
                            BSShaderUtil::SetMaterialAlpha(addonObjects[i]->AsNode(), addonAlpha, false);
                            addonObjects[i]->local.scale = std::abs(scale);
                        }
                    }
                    if (finished && done) {
                        running = false;
                    }
                }
            }
        }
    }
    return running;
}

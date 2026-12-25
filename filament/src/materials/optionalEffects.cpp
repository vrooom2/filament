/*
 * Copyright (C) 2026 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "materials/optionalEffects.h"

#include "materials/antiAliasing/fxaa/fxaa.h"
#include "materials/antiAliasing/taa/taa.h"
#include "materials/bloom/bloom.h"
#include "materials/dof/dof.h"
#include "materials/evsm/evsm.h"
#include "materials/flare/flare.h"
#include "materials/fog/fog.h"
#include "materials/fsr/fsr.h"
#include "materials/sgsr/sgsr.h"
#include "materials/ssao/ssao.h"

#include <iterator>

namespace filament {

utils::Slice<const utils::Slice<const StaticMaterialInfo>> getOptionalEffects(bool const level1) noexcept {
    static const utils::Slice<const StaticMaterialInfo> sLevel0[] = {
            getFogMaterialList(),
    };
    static const utils::Slice<const StaticMaterialInfo> sLevel1[] = {
            getEvsmMaterialList(),
            getBloomMaterialList(),
            getFlareMaterialList(),
            getDofMaterialList(),
            getFsrMaterialList(),
            getSgsrMaterialList(),
            getFxaaMaterialList(),
            getTaaMaterialList(),
            getSsaoMaterialList(),
    };
    if (level1) {
        return { std::begin(sLevel1), std::end(sLevel1) };
    }
    return { std::begin(sLevel0), std::end(sLevel0) };
}

} // namespace filament

/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELACCESSINFO_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELACCESSINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/ModelSiteRegion.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Model access information
                */
                class ModelAccessInfo : public AbstractModel
                {
                public:
                    ModelAccessInfo();
                    ~ModelAccessInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取List of regional availability for each site. If empty, it means no regional information is configured and the model is unavailable.
                     * @return ModelSiteRegions List of regional availability for each site. If empty, it means no regional information is configured and the model is unavailable.
                     * 
                     */
                    std::vector<ModelSiteRegion> GetModelSiteRegions() const;

                    /**
                     * 设置List of regional availability for each site. If empty, it means no regional information is configured and the model is unavailable.
                     * @param _modelSiteRegions List of regional availability for each site. If empty, it means no regional information is configured and the model is unavailable.
                     * 
                     */
                    void SetModelSiteRegions(const std::vector<ModelSiteRegion>& _modelSiteRegions);

                    /**
                     * 判断参数 ModelSiteRegions 是否已赋值
                     * @return ModelSiteRegions 是否已赋值
                     * 
                     */
                    bool ModelSiteRegionsHasBeenSet() const;

                private:

                    /**
                     * List of regional availability for each site. If empty, it means no regional information is configured and the model is unavailable.
                     */
                    std::vector<ModelSiteRegion> m_modelSiteRegions;
                    bool m_modelSiteRegionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELACCESSINFO_H_

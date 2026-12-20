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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELSITEREGION_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELSITEREGION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Site and regional information of the online model
                */
                class ModelSiteRegion : public AbstractModel
                {
                public:
                    ModelSiteRegion();
                    ~ModelSiteRegion() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Site identifier. Values: domestic (domestic site), international (international site).
                     * @return Site Site identifier. Values: domestic (domestic site), international (international site).
                     * 
                     */
                    std::string GetSite() const;

                    /**
                     * 设置Site identifier. Values: domestic (domestic site), international (international site).
                     * @param _site Site identifier. Values: domestic (domestic site), international (international site).
                     * 
                     */
                    void SetSite(const std::string& _site);

                    /**
                     * 判断参数 Site 是否已赋值
                     * @return Site 是否已赋值
                     * 
                     */
                    bool SiteHasBeenSet() const;

                    /**
                     * 获取List of available regions under this site, following Tencent Cloud standard region codes (for example, ap-guangzhou, ap-beijing, ap-singapore, na-siliconvalley). An empty array means no available regions for this site.
                     * @return Regions List of available regions under this site, following Tencent Cloud standard region codes (for example, ap-guangzhou, ap-beijing, ap-singapore, na-siliconvalley). An empty array means no available regions for this site.
                     * 
                     */
                    std::vector<std::string> GetRegions() const;

                    /**
                     * 设置List of available regions under this site, following Tencent Cloud standard region codes (for example, ap-guangzhou, ap-beijing, ap-singapore, na-siliconvalley). An empty array means no available regions for this site.
                     * @param _regions List of available regions under this site, following Tencent Cloud standard region codes (for example, ap-guangzhou, ap-beijing, ap-singapore, na-siliconvalley). An empty array means no available regions for this site.
                     * 
                     */
                    void SetRegions(const std::vector<std::string>& _regions);

                    /**
                     * 判断参数 Regions 是否已赋值
                     * @return Regions 是否已赋值
                     * 
                     */
                    bool RegionsHasBeenSet() const;

                private:

                    /**
                     * Site identifier. Values: domestic (domestic site), international (international site).
                     */
                    std::string m_site;
                    bool m_siteHasBeenSet;

                    /**
                     * List of available regions under this site, following Tencent Cloud standard region codes (for example, ap-guangzhou, ap-beijing, ap-singapore, na-siliconvalley). An empty array means no available regions for this site.
                     */
                    std::vector<std::string> m_regions;
                    bool m_regionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELSITEREGION_H_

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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CLSREGIONGROUPINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CLSREGIONGROUPINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/CLSRegionInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * cls log region group information
                */
                class CLSRegionGroupInfo : public AbstractModel
                {
                public:
                    CLSRegionGroupInfo();
                    ~CLSRegionGroupInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Region group name.</p>
                     * @return Group <p>Region group name.</p>
                     * 
                     */
                    std::string GetGroup() const;

                    /**
                     * 设置<p>Region group name.</p>
                     * @param _group <p>Region group name.</p>
                     * 
                     */
                    void SetGroup(const std::string& _group);

                    /**
                     * 判断参数 Group 是否已赋值
                     * @return Group 是否已赋值
                     * 
                     */
                    bool GroupHasBeenSet() const;

                    /**
                     * 获取<p>Region information.</p>
                     * @return StoreRegions <p>Region information.</p>
                     * 
                     */
                    std::vector<CLSRegionInfo> GetStoreRegions() const;

                    /**
                     * 设置<p>Region information.</p>
                     * @param _storeRegions <p>Region information.</p>
                     * 
                     */
                    void SetStoreRegions(const std::vector<CLSRegionInfo>& _storeRegions);

                    /**
                     * 判断参数 StoreRegions 是否已赋值
                     * @return StoreRegions 是否已赋值
                     * 
                     */
                    bool StoreRegionsHasBeenSet() const;

                private:

                    /**
                     * <p>Region group name.</p>
                     */
                    std::string m_group;
                    bool m_groupHasBeenSet;

                    /**
                     * <p>Region information.</p>
                     */
                    std::vector<CLSRegionInfo> m_storeRegions;
                    bool m_storeRegionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CLSREGIONGROUPINFO_H_

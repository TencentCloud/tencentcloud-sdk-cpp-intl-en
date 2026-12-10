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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CATALOGAUTOCOLLECTCONFIG_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CATALOGAUTOCOLLECTCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/MetaCollectTriggerConfig.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Automatic metadata collection configuration after a direct-connect directory is created.
                */
                class CatalogAutoCollectConfig : public AbstractModel
                {
                public:
                    CatalogAutoCollectConfig();
                    ~CatalogAutoCollectConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Compute resource ID. Required. After the directory is stored, the collection orchestration verifies the resource, and the collection process verifies resource availability and network.
                     * @return ResourceGroupId Compute resource ID. Required. After the directory is stored, the collection orchestration verifies the resource, and the collection process verifies resource availability and network.
                     * 
                     */
                    std::string GetResourceGroupId() const;

                    /**
                     * 设置Compute resource ID. Required. After the directory is stored, the collection orchestration verifies the resource, and the collection process verifies resource availability and network.
                     * @param _resourceGroupId Compute resource ID. Required. After the directory is stored, the collection orchestration verifies the resource, and the collection process verifies resource availability and network.
                     * 
                     */
                    void SetResourceGroupId(const std::string& _resourceGroupId);

                    /**
                     * 判断参数 ResourceGroupId 是否已赋值
                     * @return ResourceGroupId 是否已赋值
                     * 
                     */
                    bool ResourceGroupIdHasBeenSet() const;

                    /**
                     * 获取Collection scheduling configuration. Required. Reuses the existing MetaCollectTriggerConfig. After the directory is stored, the existing collection process verifies it.
                     * @return TriggerConfig Collection scheduling configuration. Required. Reuses the existing MetaCollectTriggerConfig. After the directory is stored, the existing collection process verifies it.
                     * 
                     */
                    MetaCollectTriggerConfig GetTriggerConfig() const;

                    /**
                     * 设置Collection scheduling configuration. Required. Reuses the existing MetaCollectTriggerConfig. After the directory is stored, the existing collection process verifies it.
                     * @param _triggerConfig Collection scheduling configuration. Required. Reuses the existing MetaCollectTriggerConfig. After the directory is stored, the existing collection process verifies it.
                     * 
                     */
                    void SetTriggerConfig(const MetaCollectTriggerConfig& _triggerConfig);

                    /**
                     * 判断参数 TriggerConfig 是否已赋值
                     * @return TriggerConfig 是否已赋值
                     * 
                     */
                    bool TriggerConfigHasBeenSet() const;

                private:

                    /**
                     * Compute resource ID. Required. After the directory is stored, the collection orchestration verifies the resource, and the collection process verifies resource availability and network.
                     */
                    std::string m_resourceGroupId;
                    bool m_resourceGroupIdHasBeenSet;

                    /**
                     * Collection scheduling configuration. Required. Reuses the existing MetaCollectTriggerConfig. After the directory is stored, the existing collection process verifies it.
                     */
                    MetaCollectTriggerConfig m_triggerConfig;
                    bool m_triggerConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CATALOGAUTOCOLLECTCONFIG_H_

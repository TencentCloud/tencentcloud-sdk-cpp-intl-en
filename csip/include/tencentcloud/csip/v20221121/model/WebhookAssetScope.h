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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_WEBHOOKASSETSCOPE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_WEBHOOKASSETSCOPE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Notification asset scope
                */
                class WebhookAssetScope : public AbstractModel
                {
                public:
                    WebhookAssetScope();
                    ~WebhookAssetScope() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Asset scope type (aligned with NotifyAssetRange)<br>Enumeration values:<br>1: All hosts (removable)<br>2: Selected hosts<br>3: Select by tag</p>
                     * @return AssetRange <p>Asset scope type (aligned with NotifyAssetRange)<br>Enumeration values:<br>1: All hosts (removable)<br>2: Selected hosts<br>3: Select by tag</p>
                     * 
                     */
                    int64_t GetAssetRange() const;

                    /**
                     * 设置<p>Asset scope type (aligned with NotifyAssetRange)<br>Enumeration values:<br>1: All hosts (removable)<br>2: Selected hosts<br>3: Select by tag</p>
                     * @param _assetRange <p>Asset scope type (aligned with NotifyAssetRange)<br>Enumeration values:<br>1: All hosts (removable)<br>2: Selected hosts<br>3: Select by tag</p>
                     * 
                     */
                    void SetAssetRange(const int64_t& _assetRange);

                    /**
                     * 判断参数 AssetRange 是否已赋值
                     * @return AssetRange 是否已赋值
                     * 
                     */
                    bool AssetRangeHasBeenSet() const;

                    /**
                     * 获取<p>List of selected host QUUIDs. It takes effect only when AssetRange=2.</p>
                     * @return InstanceIds <p>List of selected host QUUIDs. It takes effect only when AssetRange=2.</p>
                     * 
                     */
                    std::vector<std::string> GetInstanceIds() const;

                    /**
                     * 设置<p>List of selected host QUUIDs. It takes effect only when AssetRange=2.</p>
                     * @param _instanceIds <p>List of selected host QUUIDs. It takes effect only when AssetRange=2.</p>
                     * 
                     */
                    void SetInstanceIds(const std::vector<std::string>& _instanceIds);

                    /**
                     * 判断参数 InstanceIds 是否已赋值
                     * @return InstanceIds 是否已赋值
                     * 
                     */
                    bool InstanceIdsHasBeenSet() const;

                    /**
                     * 获取<p>List of excluded host QUUIDs. It takes effect only when AssetRange=1</p>
                     * @return ExcludedInstanceIds <p>List of excluded host QUUIDs. It takes effect only when AssetRange=1</p>
                     * 
                     */
                    std::vector<std::string> GetExcludedInstanceIds() const;

                    /**
                     * 设置<p>List of excluded host QUUIDs. It takes effect only when AssetRange=1</p>
                     * @param _excludedInstanceIds <p>List of excluded host QUUIDs. It takes effect only when AssetRange=1</p>
                     * 
                     */
                    void SetExcludedInstanceIds(const std::vector<std::string>& _excludedInstanceIds);

                    /**
                     * 判断参数 ExcludedInstanceIds 是否已赋值
                     * @return ExcludedInstanceIds 是否已赋值
                     * 
                     */
                    bool ExcludedInstanceIdsHasBeenSet() const;

                    /**
                     * 获取<p>Security center tag ID list. It takes effect only when AssetRange=3.</p>
                     * @return TagIds <p>Security center tag ID list. It takes effect only when AssetRange=3.</p>
                     * 
                     */
                    std::vector<int64_t> GetTagIds() const;

                    /**
                     * 设置<p>Security center tag ID list. It takes effect only when AssetRange=3.</p>
                     * @param _tagIds <p>Security center tag ID list. It takes effect only when AssetRange=3.</p>
                     * 
                     */
                    void SetTagIds(const std::vector<int64_t>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取<p>Tencent Cloud tag list. It takes effect only when AssetRange=3<br>Input limit: When AssetRange=3, TagIds and CloudTags cannot be empty at the same time</p>
                     * @return CloudTags <p>Tencent Cloud tag list. It takes effect only when AssetRange=3<br>Input limit: When AssetRange=3, TagIds and CloudTags cannot be empty at the same time</p>
                     * 
                     */
                    std::vector<std::string> GetCloudTags() const;

                    /**
                     * 设置<p>Tencent Cloud tag list. It takes effect only when AssetRange=3<br>Input limit: When AssetRange=3, TagIds and CloudTags cannot be empty at the same time</p>
                     * @param _cloudTags <p>Tencent Cloud tag list. It takes effect only when AssetRange=3<br>Input limit: When AssetRange=3, TagIds and CloudTags cannot be empty at the same time</p>
                     * 
                     */
                    void SetCloudTags(const std::vector<std::string>& _cloudTags);

                    /**
                     * 判断参数 CloudTags 是否已赋值
                     * @return CloudTags 是否已赋值
                     * 
                     */
                    bool CloudTagsHasBeenSet() const;

                    /**
                     * 获取<p>Project ID</p>
                     * @return ProjectIds <p>Project ID</p>
                     * 
                     */
                    std::vector<uint64_t> GetProjectIds() const;

                    /**
                     * 设置<p>Project ID</p>
                     * @param _projectIds <p>Project ID</p>
                     * 
                     */
                    void SetProjectIds(const std::vector<uint64_t>& _projectIds);

                    /**
                     * 判断参数 ProjectIds 是否已赋值
                     * @return ProjectIds 是否已赋值
                     * 
                     */
                    bool ProjectIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Asset scope type (aligned with NotifyAssetRange)<br>Enumeration values:<br>1: All hosts (removable)<br>2: Selected hosts<br>3: Select by tag</p>
                     */
                    int64_t m_assetRange;
                    bool m_assetRangeHasBeenSet;

                    /**
                     * <p>List of selected host QUUIDs. It takes effect only when AssetRange=2.</p>
                     */
                    std::vector<std::string> m_instanceIds;
                    bool m_instanceIdsHasBeenSet;

                    /**
                     * <p>List of excluded host QUUIDs. It takes effect only when AssetRange=1</p>
                     */
                    std::vector<std::string> m_excludedInstanceIds;
                    bool m_excludedInstanceIdsHasBeenSet;

                    /**
                     * <p>Security center tag ID list. It takes effect only when AssetRange=3.</p>
                     */
                    std::vector<int64_t> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * <p>Tencent Cloud tag list. It takes effect only when AssetRange=3<br>Input limit: When AssetRange=3, TagIds and CloudTags cannot be empty at the same time</p>
                     */
                    std::vector<std::string> m_cloudTags;
                    bool m_cloudTagsHasBeenSet;

                    /**
                     * <p>Project ID</p>
                     */
                    std::vector<uint64_t> m_projectIds;
                    bool m_projectIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_WEBHOOKASSETSCOPE_H_

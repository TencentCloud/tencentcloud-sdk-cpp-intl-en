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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICSKIPPEDOFFLINEITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICSKIPPEDOFFLINEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Details of objects skipped during Force cascading offline due to reasons such as lack of permissions (design §3.6)
                */
                class SemanticSkippedOfflineItem : public AbstractModel
                {
                public:
                    SemanticSkippedOfflineItem();
                    ~SemanticSkippedOfflineItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Object type: METRIC / MODEL / DIMENSION / ENTITY</p>
                     * @return ItemType <p>Object type: METRIC / MODEL / DIMENSION / ENTITY</p>
                     * 
                     */
                    std::string GetItemType() const;

                    /**
                     * 设置<p>Object type: METRIC / MODEL / DIMENSION / ENTITY</p>
                     * @param _itemType <p>Object type: METRIC / MODEL / DIMENSION / ENTITY</p>
                     * 
                     */
                    void SetItemType(const std::string& _itemType);

                    /**
                     * 判断参数 ItemType 是否已赋值
                     * @return ItemType 是否已赋值
                     * 
                     */
                    bool ItemTypeHasBeenSet() const;

                    /**
                     * 获取<p>Object ID</p>
                     * @return ItemId <p>Object ID</p>
                     * 
                     */
                    int64_t GetItemId() const;

                    /**
                     * 设置<p>Object ID</p>
                     * @param _itemId <p>Object ID</p>
                     * 
                     */
                    void SetItemId(const int64_t& _itemId);

                    /**
                     * 判断参数 ItemId 是否已赋值
                     * @return ItemId 是否已赋值
                     * 
                     */
                    bool ItemIdHasBeenSet() const;

                    /**
                     * 获取<p>Object name (label first, name as fallback), used for frontend display</p>
                     * @return ItemName <p>Object name (label first, name as fallback), used for frontend display</p>
                     * 
                     */
                    std::string GetItemName() const;

                    /**
                     * 设置<p>Object name (label first, name as fallback), used for frontend display</p>
                     * @param _itemName <p>Object name (label first, name as fallback), used for frontend display</p>
                     * 
                     */
                    void SetItemName(const std::string& _itemName);

                    /**
                     * 判断参数 ItemName 是否已赋值
                     * @return ItemName 是否已赋值
                     * 
                     */
                    bool ItemNameHasBeenSet() const;

                    /**
                     * 获取<p>Skip reason (for example, "The current user does not have Manage permission on this metric. Offline skipped"), a readable message for frontend prompts</p>
                     * @return Reason <p>Skip reason (for example, "The current user does not have Manage permission on this metric. Offline skipped"), a readable message for frontend prompts</p>
                     * 
                     */
                    std::string GetReason() const;

                    /**
                     * 设置<p>Skip reason (for example, "The current user does not have Manage permission on this metric. Offline skipped"), a readable message for frontend prompts</p>
                     * @param _reason <p>Skip reason (for example, "The current user does not have Manage permission on this metric. Offline skipped"), a readable message for frontend prompts</p>
                     * 
                     */
                    void SetReason(const std::string& _reason);

                    /**
                     * 判断参数 Reason 是否已赋值
                     * @return Reason 是否已赋值
                     * 
                     */
                    bool ReasonHasBeenSet() const;

                private:

                    /**
                     * <p>Object type: METRIC / MODEL / DIMENSION / ENTITY</p>
                     */
                    std::string m_itemType;
                    bool m_itemTypeHasBeenSet;

                    /**
                     * <p>Object ID</p>
                     */
                    int64_t m_itemId;
                    bool m_itemIdHasBeenSet;

                    /**
                     * <p>Object name (label first, name as fallback), used for frontend display</p>
                     */
                    std::string m_itemName;
                    bool m_itemNameHasBeenSet;

                    /**
                     * <p>Skip reason (for example, "The current user does not have Manage permission on this metric. Offline skipped"), a readable message for frontend prompts</p>
                     */
                    std::string m_reason;
                    bool m_reasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICSKIPPEDOFFLINEITEM_H_

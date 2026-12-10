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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONSRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/LocationInfo.h>
#include <tencentcloud/databuddy/v20260715/model/ListLocationItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Paginated query storage location list response
                */
                class ListLocationsRsp : public AbstractModel
                {
                public:
                    ListLocationsRsp();
                    ~ListLocationsRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取List of storage location details
                     * @return Locations List of storage location details
                     * 
                     */
                    std::vector<LocationInfo> GetLocations() const;

                    /**
                     * 设置List of storage location details
                     * @param _locations List of storage location details
                     * 
                     */
                    void SetLocations(const std::vector<LocationInfo>& _locations);

                    /**
                     * 判断参数 Locations 是否已赋值
                     * @return Locations 是否已赋值
                     * 
                     */
                    bool LocationsHasBeenSet() const;

                    /**
                     * 获取Total number of results
                     * @return TotalCount Total number of results
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置Total number of results
                     * @param _totalCount Total number of results
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取Snapshot ID
                     * @return SnapshotId Snapshot ID
                     * 
                     */
                    std::string GetSnapshotId() const;

                    /**
                     * 设置Snapshot ID
                     * @param _snapshotId Snapshot ID
                     * 
                     */
                    void SetSnapshotId(const std::string& _snapshotId);

                    /**
                     * 判断参数 SnapshotId 是否已赋值
                     * @return SnapshotId 是否已赋值
                     * 
                     */
                    bool SnapshotIdHasBeenSet() const;

                    /**
                     * 获取Storage location + subscription flattened list (same order and length as Locations; Frontend prioritizes this field); Subscription status determination: FileEventSubscription not empty means enabled
                     * @return Items Storage location + subscription flattened list (same order and length as Locations; Frontend prioritizes this field); Subscription status determination: FileEventSubscription not empty means enabled
                     * 
                     */
                    std::vector<ListLocationItem> GetItems() const;

                    /**
                     * 设置Storage location + subscription flattened list (same order and length as Locations; Frontend prioritizes this field); Subscription status determination: FileEventSubscription not empty means enabled
                     * @param _items Storage location + subscription flattened list (same order and length as Locations; Frontend prioritizes this field); Subscription status determination: FileEventSubscription not empty means enabled
                     * 
                     */
                    void SetItems(const std::vector<ListLocationItem>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                private:

                    /**
                     * List of storage location details
                     */
                    std::vector<LocationInfo> m_locations;
                    bool m_locationsHasBeenSet;

                    /**
                     * Total number of results
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * Snapshot ID
                     */
                    std::string m_snapshotId;
                    bool m_snapshotIdHasBeenSet;

                    /**
                     * Storage location + subscription flattened list (same order and length as Locations; Frontend prioritizes this field); Subscription status determination: FileEventSubscription not empty means enabled
                     */
                    std::vector<ListLocationItem> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONSRSP_H_

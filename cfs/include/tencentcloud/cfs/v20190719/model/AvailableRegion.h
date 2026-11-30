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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_AVAILABLEREGION_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_AVAILABLEREGION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cfs/v20190719/model/AvailableZone.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * Version Control - Zone Array
                */
                class AvailableRegion : public AbstractModel
                {
                public:
                    AvailableRegion();
                    ~AvailableRegion() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Zone name, for example, ap-beijing
                     * @return Region Zone name, for example, ap-beijing
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置Zone name, for example, ap-beijing
                     * @param _region Zone name, for example, ap-beijing
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取Zone name, for example, bj
                     * @return RegionName Zone name, for example, bj
                     * 
                     */
                    std::string GetRegionName() const;

                    /**
                     * 设置Zone name, for example, bj
                     * @param _regionName Zone name, for example, bj
                     * 
                     */
                    void SetRegionName(const std::string& _regionName);

                    /**
                     * 判断参数 RegionName 是否已赋值
                     * @return RegionName 是否已赋值
                     * 
                     */
                    bool RegionNameHasBeenSet() const;

                    /**
                     * 获取Zone availability. When at least one availability zone in the zone is available for sale, the value is Available. Otherwise, it is Unavailable.
                     * @return RegionStatus Zone availability. When at least one availability zone in the zone is available for sale, the value is Available. Otherwise, it is Unavailable.
                     * 
                     */
                    std::string GetRegionStatus() const;

                    /**
                     * 设置Zone availability. When at least one availability zone in the zone is available for sale, the value is Available. Otherwise, it is Unavailable.
                     * @param _regionStatus Zone availability. When at least one availability zone in the zone is available for sale, the value is Available. Otherwise, it is Unavailable.
                     * 
                     */
                    void SetRegionStatus(const std::string& _regionStatus);

                    /**
                     * 判断参数 RegionStatus 是否已赋值
                     * @return RegionStatus 是否已赋值
                     * 
                     */
                    bool RegionStatusHasBeenSet() const;

                    /**
                     * 获取Availability Zone Array
                     * @return Zones Availability Zone Array
                     * 
                     */
                    std::vector<AvailableZone> GetZones() const;

                    /**
                     * 设置Availability Zone Array
                     * @param _zones Availability Zone Array
                     * 
                     */
                    void SetZones(const std::vector<AvailableZone>& _zones);

                    /**
                     * 判断参数 Zones 是否已赋值
                     * @return Zones 是否已赋值
                     * 
                     */
                    bool ZonesHasBeenSet() const;

                    /**
                     * 获取Zone name (Chinese), for example, Guangzhou
                     * @return RegionCnName Zone name (Chinese), for example, Guangzhou
                     * 
                     */
                    std::string GetRegionCnName() const;

                    /**
                     * 设置Zone name (Chinese), for example, Guangzhou
                     * @param _regionCnName Zone name (Chinese), for example, Guangzhou
                     * 
                     */
                    void SetRegionCnName(const std::string& _regionCnName);

                    /**
                     * 判断参数 RegionCnName 是否已赋值
                     * @return RegionCnName 是否已赋值
                     * 
                     */
                    bool RegionCnNameHasBeenSet() const;

                private:

                    /**
                     * Zone name, for example, ap-beijing
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * Zone name, for example, bj
                     */
                    std::string m_regionName;
                    bool m_regionNameHasBeenSet;

                    /**
                     * Zone availability. When at least one availability zone in the zone is available for sale, the value is Available. Otherwise, it is Unavailable.
                     */
                    std::string m_regionStatus;
                    bool m_regionStatusHasBeenSet;

                    /**
                     * Availability Zone Array
                     */
                    std::vector<AvailableZone> m_zones;
                    bool m_zonesHasBeenSet;

                    /**
                     * Zone name (Chinese), for example, Guangzhou
                     */
                    std::string m_regionCnName;
                    bool m_regionCnNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_AVAILABLEREGION_H_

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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DATABASEFILTER_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DATABASEFILTER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Filtering conditions for the database list.
                */
                class DatabaseFilter : public AbstractModel
                {
                public:
                    DatabaseFilter();
                    ~DatabaseFilter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Database name prefix match, with LIKE wildcards escaped. Maximum length: 64.</p>
                     * @return Name <p>Database name prefix match, with LIKE wildcards escaped. Maximum length: 64.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Database name prefix match, with LIKE wildcards escaped. Maximum length: 64.</p>
                     * @param _name <p>Database name prefix match, with LIKE wildcards escaped. Maximum length: 64.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Exact match. Valid values: CREATING, READY, MIGRATING, DELETING, and FAILED. DELETED is not accepted.</p>
                     * @return Status <p>Exact match. Valid values: CREATING, READY, MIGRATING, DELETING, and FAILED. DELETED is not accepted.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Exact match. Valid values: CREATING, READY, MIGRATING, DELETING, and FAILED. DELETED is not accepted.</p>
                     * @param _status <p>Exact match. Valid values: CREATING, READY, MIGRATING, DELETING, and FAILED. DELETED is not accepted.</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Exact match by database region. Valid values: ap-guangzhou and ap-singapore.</p>
                     * @return Region <p>Exact match by database region. Valid values: ap-guangzhou and ap-singapore.</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>Exact match by database region. Valid values: ap-guangzhou and ap-singapore.</p>
                     * @param _region <p>Exact match by database region. Valid values: ap-guangzhou and ap-singapore.</p>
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
                     * 获取<p>Exact match by site. Maximum length: 64.</p>
                     * @return ZoneId <p>Exact match by site. Maximum length: 64.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Exact match by site. Maximum length: 64.</p>
                     * @param _zoneId <p>Exact match by site. Maximum length: 64.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                private:

                    /**
                     * <p>Database name prefix match, with LIKE wildcards escaped. Maximum length: 64.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Exact match. Valid values: CREATING, READY, MIGRATING, DELETING, and FAILED. DELETED is not accepted.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Exact match by database region. Valid values: ap-guangzhou and ap-singapore.</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Exact match by site. Maximum length: 64.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DATABASEFILTER_H_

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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_CREATELOGSTOREREQUEST_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_CREATELOGSTOREREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * CreateLogStore request structure.
                */
                class CreateLogStoreRequest : public AbstractModel
                {
                public:
                    CreateLogStoreRequest();
                    ~CreateLogStoreRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>ID of the site to which the log store belongs.</p>
                     * @return ZoneId <p>ID of the site to which the log store belongs.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>ID of the site to which the log store belongs.</p>
                     * @param _zoneId <p>ID of the site to which the log store belongs.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Log type. Valid values:</p><ul><li>l7-access-logs: Layer-7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     * @return LogType <p>Log type. Valid values:</p><ul><li>l7-access-logs: Layer-7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     * 
                     */
                    std::string GetLogType() const;

                    /**
                     * 设置<p>Log type. Valid values:</p><ul><li>l7-access-logs: Layer-7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     * @param _logType <p>Log type. Valid values:</p><ul><li>l7-access-logs: Layer-7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     * 
                     */
                    void SetLogType(const std::string& _logType);

                    /**
                     * 判断参数 LogType 是否已赋值
                     * @return LogType 是否已赋值
                     * 
                     */
                    bool LogTypeHasBeenSet() const;

                    /**
                     * 获取<p>Data region. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     * @return Area <p>Data region. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     * 
                     */
                    std::string GetArea() const;

                    /**
                     * 设置<p>Data region. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     * @param _area <p>Data region. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     * 
                     */
                    void SetArea(const std::string& _area);

                    /**
                     * 判断参数 Area 是否已赋值
                     * @return Area 是否已赋值
                     * 
                     */
                    bool AreaHasBeenSet() const;

                    /**
                     * 获取<p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     * @return RetentionDays <p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     * 
                     */
                    int64_t GetRetentionDays() const;

                    /**
                     * 设置<p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     * @param _retentionDays <p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     * 
                     */
                    void SetRetentionDays(const int64_t& _retentionDays);

                    /**
                     * 判断参数 RetentionDays 是否已赋值
                     * @return RetentionDays 是否已赋值
                     * 
                     */
                    bool RetentionDaysHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the site to which the log store belongs.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Log type. Valid values:</p><ul><li>l7-access-logs: Layer-7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     */
                    std::string m_logType;
                    bool m_logTypeHasBeenSet;

                    /**
                     * <p>Data region. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     */
                    std::string m_area;
                    bool m_areaHasBeenSet;

                    /**
                     * <p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     */
                    int64_t m_retentionDays;
                    bool m_retentionDaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_CREATELOGSTOREREQUEST_H_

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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_MODIFYLOGSTOREREQUEST_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_MODIFYLOGSTOREREQUEST_H_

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
                * ModifyLogStore request structure.
                */
                class ModifyLogStoreRequest : public AbstractModel
                {
                public:
                    ModifyLogStoreRequest();
                    ~ModifyLogStoreRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>The ID of the site to which the log repository to be modified belongs.</p>
                     * @return ZoneId <p>The ID of the site to which the log repository to be modified belongs.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>The ID of the site to which the log repository to be modified belongs.</p>
                     * @param _zoneId <p>The ID of the site to which the log repository to be modified belongs.</p>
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
                     * 获取<p>The ID of the log repository to be modified.</p>
                     * @return LogStoreId <p>The ID of the log repository to be modified.</p>
                     * 
                     */
                    std::string GetLogStoreId() const;

                    /**
                     * 设置<p>The ID of the log repository to be modified.</p>
                     * @param _logStoreId <p>The ID of the log repository to be modified.</p>
                     * 
                     */
                    void SetLogStoreId(const std::string& _logStoreId);

                    /**
                     * 判断参数 LogStoreId 是否已赋值
                     * @return LogStoreId 是否已赋值
                     * 
                     */
                    bool LogStoreIdHasBeenSet() const;

                    /**
                     * 获取<p>The retention period of logs in the log repository, in the unit of days. Valid values: <ul><li>31; </li><li>183; </li><li>365. </li></ul><strong>Note</strong>: After the log retention period is modified, both existing logs and new logs will be evicted according to the modified retention period, which takes effect in about 24 hours. <strong>You cannot modify the retention period again before the previous modification takes effect. Modify it with caution.</strong></p>
                     * @return RetentionDays <p>The retention period of logs in the log repository, in the unit of days. Valid values: <ul><li>31; </li><li>183; </li><li>365. </li></ul><strong>Note</strong>: After the log retention period is modified, both existing logs and new logs will be evicted according to the modified retention period, which takes effect in about 24 hours. <strong>You cannot modify the retention period again before the previous modification takes effect. Modify it with caution.</strong></p>
                     * 
                     */
                    int64_t GetRetentionDays() const;

                    /**
                     * 设置<p>The retention period of logs in the log repository, in the unit of days. Valid values: <ul><li>31; </li><li>183; </li><li>365. </li></ul><strong>Note</strong>: After the log retention period is modified, both existing logs and new logs will be evicted according to the modified retention period, which takes effect in about 24 hours. <strong>You cannot modify the retention period again before the previous modification takes effect. Modify it with caution.</strong></p>
                     * @param _retentionDays <p>The retention period of logs in the log repository, in the unit of days. Valid values: <ul><li>31; </li><li>183; </li><li>365. </li></ul><strong>Note</strong>: After the log retention period is modified, both existing logs and new logs will be evicted according to the modified retention period, which takes effect in about 24 hours. <strong>You cannot modify the retention period again before the previous modification takes effect. Modify it with caution.</strong></p>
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
                     * <p>The ID of the site to which the log repository to be modified belongs.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>The ID of the log repository to be modified.</p>
                     */
                    std::string m_logStoreId;
                    bool m_logStoreIdHasBeenSet;

                    /**
                     * <p>The retention period of logs in the log repository, in the unit of days. Valid values: <ul><li>31; </li><li>183; </li><li>365. </li></ul><strong>Note</strong>: After the log retention period is modified, both existing logs and new logs will be evicted according to the modified retention period, which takes effect in about 24 hours. <strong>You cannot modify the retention period again before the previous modification takes effect. Modify it with caution.</strong></p>
                     */
                    int64_t m_retentionDays;
                    bool m_retentionDaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_MODIFYLOGSTOREREQUEST_H_

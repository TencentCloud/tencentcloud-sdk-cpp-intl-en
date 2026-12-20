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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTOREDATASOURCE_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTOREDATASOURCE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Log source in the log store. Currently, the supported log source is real-time log shipping task.
You can call the [DescribeRealtimeLogDeliveryTasks](https://www.tencentcloud.com/document/product/1552/104110?from_cn_redirect=1) API to query the details of the corresponding real-time log shipping task.
                */
                class LogStoreDataSource : public AbstractModel
                {
                public:
                    LogStoreDataSource();
                    ~LogStoreDataSource() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ID of the site to which the real-time log shipping task belongs.</p>
                     * @return ZoneId <p>ID of the site to which the real-time log shipping task belongs.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>ID of the site to which the real-time log shipping task belongs.</p>
                     * @param _zoneId <p>ID of the site to which the real-time log shipping task belongs.</p>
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
                     * 获取<p>ID of the real-time log shipping task that writes to this log store.</p>
                     * @return RealtimeLogDeliveryTaskId <p>ID of the real-time log shipping task that writes to this log store.</p>
                     * 
                     */
                    std::string GetRealtimeLogDeliveryTaskId() const;

                    /**
                     * 设置<p>ID of the real-time log shipping task that writes to this log store.</p>
                     * @param _realtimeLogDeliveryTaskId <p>ID of the real-time log shipping task that writes to this log store.</p>
                     * 
                     */
                    void SetRealtimeLogDeliveryTaskId(const std::string& _realtimeLogDeliveryTaskId);

                    /**
                     * 判断参数 RealtimeLogDeliveryTaskId 是否已赋值
                     * @return RealtimeLogDeliveryTaskId 是否已赋值
                     * 
                     */
                    bool RealtimeLogDeliveryTaskIdHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the site to which the real-time log shipping task belongs.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>ID of the real-time log shipping task that writes to this log store.</p>
                     */
                    std::string m_realtimeLogDeliveryTaskId;
                    bool m_realtimeLogDeliveryTaskIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTOREDATASOURCE_H_

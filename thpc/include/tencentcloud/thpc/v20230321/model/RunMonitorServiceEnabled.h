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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_RUNMONITORSERVICEENABLED_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_RUNMONITORSERVICEENABLED_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * Describes information related to the "Tencent Cloud Observability Platform" service.
                */
                class RunMonitorServiceEnabled : public AbstractModel
                {
                public:
                    RunMonitorServiceEnabled();
                    ~RunMonitorServiceEnabled() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Indicates whether to enable the [Tencent Cloud Observability Platform](https://www.tencentcloud.com/document/product/248?from_cn_redirect=1) service. Valid values: <br><li>TRUE: Enable the Tencent Cloud Observability Platform service.</li><br><li>FALSE: Do not enable the Tencent Cloud Observability Platform service.</li><br><br>Default value: TRUE.
                     * @return Enabled Indicates whether to enable the [Tencent Cloud Observability Platform](https://www.tencentcloud.com/document/product/248?from_cn_redirect=1) service. Valid values: <br><li>TRUE: Enable the Tencent Cloud Observability Platform service.</li><br><li>FALSE: Do not enable the Tencent Cloud Observability Platform service.</li><br><br>Default value: TRUE.
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置Indicates whether to enable the [Tencent Cloud Observability Platform](https://www.tencentcloud.com/document/product/248?from_cn_redirect=1) service. Valid values: <br><li>TRUE: Enable the Tencent Cloud Observability Platform service.</li><br><li>FALSE: Do not enable the Tencent Cloud Observability Platform service.</li><br><br>Default value: TRUE.
                     * @param _enabled Indicates whether to enable the [Tencent Cloud Observability Platform](https://www.tencentcloud.com/document/product/248?from_cn_redirect=1) service. Valid values: <br><li>TRUE: Enable the Tencent Cloud Observability Platform service.</li><br><li>FALSE: Do not enable the Tencent Cloud Observability Platform service.</li><br><br>Default value: TRUE.
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                private:

                    /**
                     * Indicates whether to enable the [Tencent Cloud Observability Platform](https://www.tencentcloud.com/document/product/248?from_cn_redirect=1) service. Valid values: <br><li>TRUE: Enable the Tencent Cloud Observability Platform service.</li><br><li>FALSE: Do not enable the Tencent Cloud Observability Platform service.</li><br><br>Default value: TRUE.
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_RUNMONITORSERVICEENABLED_H_

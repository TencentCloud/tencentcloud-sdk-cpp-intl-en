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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_EXPORTAIGWCUSTOMGUARDRAILHITSREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_EXPORTAIGWCUSTOMGUARDRAILHITSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailHitFilter.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ExportAIGWCustomGuardrailHits request structure.
                */
                class ExportAIGWCustomGuardrailHitsRequest : public AbstractModel
                {
                public:
                    ExportAIGWCustomGuardrailHitsRequest();
                    ~ExportAIGWCustomGuardrailHitsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance ID.</p>
                     * @return GatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance ID.</p>
                     * @param _gatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>Export start time, Unix timestamp in seconds.</p>
                     * @return StartTime <p>Export start time, Unix timestamp in seconds.</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>Export start time, Unix timestamp in seconds.</p>
                     * @param _startTime <p>Export start time, Unix timestamp in seconds.</p>
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Export end time, Unix timestamp in seconds.</p>
                     * @return EndTime <p>Export end time, Unix timestamp in seconds.</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>Export end time, Unix timestamp in seconds.</p>
                     * @param _endTime <p>Export end time, Unix timestamp in seconds.</p>
                     * 
                     */
                    void SetEndTime(const int64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Filter conditions for audit records.</p>
                     * @return Filters <p>Filter conditions for audit records.</p>
                     * 
                     */
                    std::vector<CustomGuardrailHitFilter> GetFilters() const;

                    /**
                     * 设置<p>Filter conditions for audit records.</p>
                     * @param _filters <p>Filter conditions for audit records.</p>
                     * 
                     */
                    void SetFilters(const std::vector<CustomGuardrailHitFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Export format: csv or json. Default value: csv.</p>
                     * @return Format <p>Export format: csv or json. Default value: csv.</p>
                     * 
                     */
                    std::string GetFormat() const;

                    /**
                     * 设置<p>Export format: csv or json. Default value: csv.</p>
                     * @param _format <p>Export format: csv or json. Default value: csv.</p>
                     * 
                     */
                    void SetFormat(const std::string& _format);

                    /**
                     * 判断参数 Format 是否已赋值
                     * @return Format 是否已赋值
                     * 
                     */
                    bool FormatHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Export start time, Unix timestamp in seconds.</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>Export end time, Unix timestamp in seconds.</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Filter conditions for audit records.</p>
                     */
                    std::vector<CustomGuardrailHitFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Export format: csv or json. Default value: csv.</p>
                     */
                    std::string m_format;
                    bool m_formatHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_EXPORTAIGWCUSTOMGUARDRAILHITSREQUEST_H_

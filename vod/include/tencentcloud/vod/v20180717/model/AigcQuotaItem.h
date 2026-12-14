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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIGCQUOTAITEM_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIGCQUOTAITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/AigcModelQuotaWithUsage.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * AIGC quota
                */
                class AigcQuotaItem : public AbstractModel
                {
                public:
                    AigcQuotaItem();
                    ~AigcQuotaItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Quota type</p><p>Valid values:</p><ul><li>Image: AIGC image generation task</li><li>Video: AIGC video generation task</li><li>Text: AIGC text generation task</li></ul>
                     * @return QuotaType <p>Quota type</p><p>Valid values:</p><ul><li>Image: AIGC image generation task</li><li>Video: AIGC video generation task</li><li>Text: AIGC text generation task</li></ul>
                     * 
                     */
                    std::string GetQuotaType() const;

                    /**
                     * 设置<p>Quota type</p><p>Valid values:</p><ul><li>Image: AIGC image generation task</li><li>Video: AIGC video generation task</li><li>Text: AIGC text generation task</li></ul>
                     * @param _quotaType <p>Quota type</p><p>Valid values:</p><ul><li>Image: AIGC image generation task</li><li>Video: AIGC video generation task</li><li>Text: AIGC text generation task</li></ul>
                     * 
                     */
                    void SetQuotaType(const std::string& _quotaType);

                    /**
                     * 判断参数 QuotaType 是否已赋值
                     * @return QuotaType 是否已赋值
                     * 
                     */
                    bool QuotaTypeHasBeenSet() const;

                    /**
                     * 获取<p>This parameter is valid only when QuotaLimit=Text. It is used to select the ApiToken for quota limiting.</p>
                     * @return ApiToken <p>This parameter is valid only when QuotaLimit=Text. It is used to select the ApiToken for quota limiting.</p>
                     * 
                     */
                    std::string GetApiToken() const;

                    /**
                     * 设置<p>This parameter is valid only when QuotaLimit=Text. It is used to select the ApiToken for quota limiting.</p>
                     * @param _apiToken <p>This parameter is valid only when QuotaLimit=Text. It is used to select the ApiToken for quota limiting.</p>
                     * 
                     */
                    void SetApiToken(const std::string& _apiToken);

                    /**
                     * 判断参数 ApiToken 是否已赋值
                     * @return ApiToken 是否已赋值
                     * 
                     */
                    bool ApiTokenHasBeenSet() const;

                    /**
                     * 获取<p>Task quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     * @return QuotaLimit <p>Task quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     * 
                     */
                    uint64_t GetQuotaLimit() const;

                    /**
                     * 设置<p>Task quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     * @param _quotaLimit <p>Task quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     * 
                     */
                    void SetQuotaLimit(const uint64_t& _quotaLimit);

                    /**
                     * 判断参数 QuotaLimit 是否已赋值
                     * @return QuotaLimit 是否已赋值
                     * 
                     */
                    bool QuotaLimitHasBeenSet() const;

                    /**
                     * 获取<p>Used quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     * @return Usage <p>Used quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     * 
                     */
                    uint64_t GetUsage() const;

                    /**
                     * 设置<p>Used quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     * @param _usage <p>Used quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     * 
                     */
                    void SetUsage(const uint64_t& _usage);

                    /**
                     * 判断参数 Usage 是否已赋值
                     * @return Usage 是否已赋值
                     * 
                     */
                    bool UsageHasBeenSet() const;

                    /**
                     * 获取<p>Quota reset cycle.</p><p>Valid values:</p><ul><li>Day: Reset daily.</li><li>Month: Reset on a specified day each month.</li><li>Total: Never reset. The QuotaLimit parameter is the total quota.</li></ul>
                     * @return QuotaPeriod <p>Quota reset cycle.</p><p>Valid values:</p><ul><li>Day: Reset daily.</li><li>Month: Reset on a specified day each month.</li><li>Total: Never reset. The QuotaLimit parameter is the total quota.</li></ul>
                     * 
                     */
                    std::string GetQuotaPeriod() const;

                    /**
                     * 设置<p>Quota reset cycle.</p><p>Valid values:</p><ul><li>Day: Reset daily.</li><li>Month: Reset on a specified day each month.</li><li>Total: Never reset. The QuotaLimit parameter is the total quota.</li></ul>
                     * @param _quotaPeriod <p>Quota reset cycle.</p><p>Valid values:</p><ul><li>Day: Reset daily.</li><li>Month: Reset on a specified day each month.</li><li>Total: Never reset. The QuotaLimit parameter is the total quota.</li></ul>
                     * 
                     */
                    void SetQuotaPeriod(const std::string& _quotaPeriod);

                    /**
                     * 判断参数 QuotaPeriod 是否已赋值
                     * @return QuotaPeriod 是否已赋值
                     * 
                     */
                    bool QuotaPeriodHasBeenSet() const;

                    /**
                     * 获取<p>Reset date of the monthly quota. This parameter is valid only when QuotaPeriod=Month.</p><p>If the selected date does not exist in the current month, the quota is reset at 00:00 on the 1st day of the next month.</p>
                     * @return ResetDay <p>Reset date of the monthly quota. This parameter is valid only when QuotaPeriod=Month.</p><p>If the selected date does not exist in the current month, the quota is reset at 00:00 on the 1st day of the next month.</p>
                     * 
                     */
                    uint64_t GetResetDay() const;

                    /**
                     * 设置<p>Reset date of the monthly quota. This parameter is valid only when QuotaPeriod=Month.</p><p>If the selected date does not exist in the current month, the quota is reset at 00:00 on the 1st day of the next month.</p>
                     * @param _resetDay <p>Reset date of the monthly quota. This parameter is valid only when QuotaPeriod=Month.</p><p>If the selected date does not exist in the current month, the quota is reset at 00:00 on the 1st day of the next month.</p>
                     * 
                     */
                    void SetResetDay(const uint64_t& _resetDay);

                    /**
                     * 判断参数 ResetDay 是否已赋值
                     * @return ResetDay 是否已赋值
                     * 
                     */
                    bool ResetDayHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable quota setting by model</p><p>Valid values:</p><ul><li>ON: Enable</li><li>OFF: Disable</li></ul><p>Default value: OFF</p>
                     * @return ModelQuotaSwitch <p>Whether to enable quota setting by model</p><p>Valid values:</p><ul><li>ON: Enable</li><li>OFF: Disable</li></ul><p>Default value: OFF</p>
                     * 
                     */
                    std::string GetModelQuotaSwitch() const;

                    /**
                     * 设置<p>Whether to enable quota setting by model</p><p>Valid values:</p><ul><li>ON: Enable</li><li>OFF: Disable</li></ul><p>Default value: OFF</p>
                     * @param _modelQuotaSwitch <p>Whether to enable quota setting by model</p><p>Valid values:</p><ul><li>ON: Enable</li><li>OFF: Disable</li></ul><p>Default value: OFF</p>
                     * 
                     */
                    void SetModelQuotaSwitch(const std::string& _modelQuotaSwitch);

                    /**
                     * 判断参数 ModelQuotaSwitch 是否已赋值
                     * @return ModelQuotaSwitch 是否已赋值
                     * 
                     */
                    bool ModelQuotaSwitchHasBeenSet() const;

                    /**
                     * 获取<p>Quota set by model. This parameter is valid only when ModelQuotaSwitch=ON.</p>
                     * @return ModelQuotas <p>Quota set by model. This parameter is valid only when ModelQuotaSwitch=ON.</p>
                     * 
                     */
                    std::vector<AigcModelQuotaWithUsage> GetModelQuotas() const;

                    /**
                     * 设置<p>Quota set by model. This parameter is valid only when ModelQuotaSwitch=ON.</p>
                     * @param _modelQuotas <p>Quota set by model. This parameter is valid only when ModelQuotaSwitch=ON.</p>
                     * 
                     */
                    void SetModelQuotas(const std::vector<AigcModelQuotaWithUsage>& _modelQuotas);

                    /**
                     * 判断参数 ModelQuotas 是否已赋值
                     * @return ModelQuotas 是否已赋值
                     * 
                     */
                    bool ModelQuotasHasBeenSet() const;

                private:

                    /**
                     * <p>Quota type</p><p>Valid values:</p><ul><li>Image: AIGC image generation task</li><li>Video: AIGC video generation task</li><li>Text: AIGC text generation task</li></ul>
                     */
                    std::string m_quotaType;
                    bool m_quotaTypeHasBeenSet;

                    /**
                     * <p>This parameter is valid only when QuotaLimit=Text. It is used to select the ApiToken for quota limiting.</p>
                     */
                    std::string m_apiToken;
                    bool m_apiTokenHasBeenSet;

                    /**
                     * <p>Task quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     */
                    uint64_t m_quotaLimit;
                    bool m_quotaLimitHasBeenSet;

                    /**
                     * <p>Used quota</p><p>Unit:</p><ul><li>When QuotaLimit=Image, the unit is images</li><li>When QuotaLimit=Video, the unit is seconds</li><li>When QuotaLimit=Text, the unit is tokens</li></ul>
                     */
                    uint64_t m_usage;
                    bool m_usageHasBeenSet;

                    /**
                     * <p>Quota reset cycle.</p><p>Valid values:</p><ul><li>Day: Reset daily.</li><li>Month: Reset on a specified day each month.</li><li>Total: Never reset. The QuotaLimit parameter is the total quota.</li></ul>
                     */
                    std::string m_quotaPeriod;
                    bool m_quotaPeriodHasBeenSet;

                    /**
                     * <p>Reset date of the monthly quota. This parameter is valid only when QuotaPeriod=Month.</p><p>If the selected date does not exist in the current month, the quota is reset at 00:00 on the 1st day of the next month.</p>
                     */
                    uint64_t m_resetDay;
                    bool m_resetDayHasBeenSet;

                    /**
                     * <p>Whether to enable quota setting by model</p><p>Valid values:</p><ul><li>ON: Enable</li><li>OFF: Disable</li></ul><p>Default value: OFF</p>
                     */
                    std::string m_modelQuotaSwitch;
                    bool m_modelQuotaSwitchHasBeenSet;

                    /**
                     * <p>Quota set by model. This parameter is valid only when ModelQuotaSwitch=ON.</p>
                     */
                    std::vector<AigcModelQuotaWithUsage> m_modelQuotas;
                    bool m_modelQuotasHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIGCQUOTAITEM_H_

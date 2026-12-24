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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSPLUNKDELIVERYCONFIGREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSPLUNKDELIVERYCONFIGREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/LogAnalysisSplunkConfig.h>
#include <tencentcloud/csip/v20221121/model/LogAnalysisDeliveryConfig.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * ModifyLogAnalysisSplunkDeliveryConfig request structure.
                */
                class ModifyLogAnalysisSplunkDeliveryConfigRequest : public AbstractModel
                {
                public:
                    ModifyLogAnalysisSplunkDeliveryConfigRequest();
                    ~ModifyLogAnalysisSplunkDeliveryConfigRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>SPLUNK delivery access configuration</p>
                     * @return SPLUNKConfig <p>SPLUNK delivery access configuration</p>
                     * 
                     */
                    LogAnalysisSplunkConfig GetSPLUNKConfig() const;

                    /**
                     * 设置<p>SPLUNK delivery access configuration</p>
                     * @param _sPLUNKConfig <p>SPLUNK delivery access configuration</p>
                     * 
                     */
                    void SetSPLUNKConfig(const LogAnalysisSplunkConfig& _sPLUNKConfig);

                    /**
                     * 判断参数 SPLUNKConfig 是否已赋值
                     * @return SPLUNKConfig 是否已赋值
                     * 
                     */
                    bool SPLUNKConfigHasBeenSet() const;

                    /**
                     * 获取<p>Delivery configuration details</p>
                     * @return DeliveryConfigs <p>Delivery configuration details</p>
                     * 
                     */
                    std::vector<LogAnalysisDeliveryConfig> GetDeliveryConfigs() const;

                    /**
                     * 设置<p>Delivery configuration details</p>
                     * @param _deliveryConfigs <p>Delivery configuration details</p>
                     * 
                     */
                    void SetDeliveryConfigs(const std::vector<LogAnalysisDeliveryConfig>& _deliveryConfigs);

                    /**
                     * 判断参数 DeliveryConfigs 是否已赋值
                     * @return DeliveryConfigs 是否已赋值
                     * 
                     */
                    bool DeliveryConfigsHasBeenSet() const;

                    /**
                     * 获取<p>Member id of the organization account</p>
                     * @return MemberId <p>Member id of the organization account</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the organization account</p>
                     * @param _memberId <p>Member id of the organization account</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>List of member AppIds from which data is collected in multi-account scenarios</p>
                     * @return SourceAppIds <p>List of member AppIds from which data is collected in multi-account scenarios</p>
                     * 
                     */
                    std::vector<int64_t> GetSourceAppIds() const;

                    /**
                     * 设置<p>List of member AppIds from which data is collected in multi-account scenarios</p>
                     * @param _sourceAppIds <p>List of member AppIds from which data is collected in multi-account scenarios</p>
                     * 
                     */
                    void SetSourceAppIds(const std::vector<int64_t>& _sourceAppIds);

                    /**
                     * 判断参数 SourceAppIds 是否已赋值
                     * @return SourceAppIds 是否已赋值
                     * 
                     */
                    bool SourceAppIdsHasBeenSet() const;

                private:

                    /**
                     * <p>SPLUNK delivery access configuration</p>
                     */
                    LogAnalysisSplunkConfig m_sPLUNKConfig;
                    bool m_sPLUNKConfigHasBeenSet;

                    /**
                     * <p>Delivery configuration details</p>
                     */
                    std::vector<LogAnalysisDeliveryConfig> m_deliveryConfigs;
                    bool m_deliveryConfigsHasBeenSet;

                    /**
                     * <p>Member id of the organization account</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>List of member AppIds from which data is collected in multi-account scenarios</p>
                     */
                    std::vector<int64_t> m_sourceAppIds;
                    bool m_sourceAppIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSPLUNKDELIVERYCONFIGREQUEST_H_

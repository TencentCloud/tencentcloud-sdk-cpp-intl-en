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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISSPLUNKCONFIG_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISSPLUNKCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Configuration of the splunk delivery target.
                */
                class LogAnalysisSplunkConfig : public AbstractModel
                {
                public:
                    LogAnalysisSplunkConfig();
                    ~LogAnalysisSplunkConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Network type. Valid values: 1 (private network) and 2 (public network).</p>
                     * @return NetworkType <p>Network type. Valid values: 1 (private network) and 2 (public network).</p>
                     * 
                     */
                    int64_t GetNetworkType() const;

                    /**
                     * 设置<p>Network type. Valid values: 1 (private network) and 2 (public network).</p>
                     * @param _networkType <p>Network type. Valid values: 1 (private network) and 2 (public network).</p>
                     * 
                     */
                    void SetNetworkType(const int64_t& _networkType);

                    /**
                     * 判断参数 NetworkType 是否已赋值
                     * @return NetworkType 是否已赋值
                     * 
                     */
                    bool NetworkTypeHasBeenSet() const;

                    /**
                     * 获取<p>Service type. Valid values: 1 (CLB), 2 (CVM), 3 (CCN), and 4 (Direct Connect gateway).</p>
                     * @return ServiceType <p>Service type. Valid values: 1 (CLB), 2 (CVM), 3 (CCN), and 4 (Direct Connect gateway).</p>
                     * 
                     */
                    int64_t GetServiceType() const;

                    /**
                     * 设置<p>Service type. Valid values: 1 (CLB), 2 (CVM), 3 (CCN), and 4 (Direct Connect gateway).</p>
                     * @param _serviceType <p>Service type. Valid values: 1 (CLB), 2 (CVM), 3 (CCN), and 4 (Direct Connect gateway).</p>
                     * 
                     */
                    void SetServiceType(const int64_t& _serviceType);

                    /**
                     * 判断参数 ServiceType 是否已赋值
                     * @return ServiceType 是否已赋值
                     * 
                     */
                    bool ServiceTypeHasBeenSet() const;

                    /**
                     * 获取<p>clbVip of HEC on the destination account side or public HEC IP.</p>
                     * @return HECIp <p>clbVip of HEC on the destination account side or public HEC IP.</p>
                     * 
                     */
                    std::string GetHECIp() const;

                    /**
                     * 设置<p>clbVip of HEC on the destination account side or public HEC IP.</p>
                     * @param _hECIp <p>clbVip of HEC on the destination account side or public HEC IP.</p>
                     * 
                     */
                    void SetHECIp(const std::string& _hECIp);

                    /**
                     * 判断参数 HECIp 是否已赋值
                     * @return HECIp 是否已赋值
                     * 
                     */
                    bool HECIpHasBeenSet() const;

                    /**
                     * 获取<p>HEC port on the destination account side.</p>
                     * @return HECPort <p>HEC port on the destination account side.</p>
                     * 
                     */
                    int64_t GetHECPort() const;

                    /**
                     * 设置<p>HEC port on the destination account side.</p>
                     * @param _hECPort <p>HEC port on the destination account side.</p>
                     * 
                     */
                    void SetHECPort(const int64_t& _hECPort);

                    /**
                     * 判断参数 HECPort 是否已赋值
                     * @return HECPort 是否已赋值
                     * 
                     */
                    bool HECPortHasBeenSet() const;

                    /**
                     * 获取<p>HEC Token</p>
                     * @return HECToken <p>HEC Token</p>
                     * 
                     */
                    std::string GetHECToken() const;

                    /**
                     * 设置<p>HEC Token</p>
                     * @param _hECToken <p>HEC Token</p>
                     * 
                     */
                    void SetHECToken(const std::string& _hECToken);

                    /**
                     * 判断参数 HECToken 是否已赋值
                     * @return HECToken 是否已赋值
                     * 
                     */
                    bool HECTokenHasBeenSet() const;

                    /**
                     * 获取<p>Custom URI.</p>
                     * @return CustomUri <p>Custom URI.</p>
                     * 
                     */
                    std::string GetCustomUri() const;

                    /**
                     * 设置<p>Custom URI.</p>
                     * @param _customUri <p>Custom URI.</p>
                     * 
                     */
                    void SetCustomUri(const std::string& _customUri);

                    /**
                     * 判断参数 CustomUri 是否已赋值
                     * @return CustomUri 是否已赋值
                     * 
                     */
                    bool CustomUriHasBeenSet() const;

                    /**
                     * 获取<p>Source type.</p>
                     * @return SourceType <p>Source type.</p>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>Source type.</p>
                     * @param _sourceType <p>Source type.</p>
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Index name.</p>
                     * @return IndexName <p>Index name.</p>
                     * 
                     */
                    std::string GetIndexName() const;

                    /**
                     * 设置<p>Index name.</p>
                     * @param _indexName <p>Index name.</p>
                     * 
                     */
                    void SetIndexName(const std::string& _indexName);

                    /**
                     * 判断参数 IndexName 是否已赋值
                     * @return IndexName 是否已赋值
                     * 
                     */
                    bool IndexNameHasBeenSet() const;

                    /**
                     * 获取<p>Destination account UIN.</p>
                     * @return SPLUNKUin <p>Destination account UIN.</p>
                     * 
                     */
                    std::string GetSPLUNKUin() const;

                    /**
                     * 设置<p>Destination account UIN.</p>
                     * @param _sPLUNKUin <p>Destination account UIN.</p>
                     * 
                     */
                    void SetSPLUNKUin(const std::string& _sPLUNKUin);

                    /**
                     * 判断参数 SPLUNKUin 是否已赋值
                     * @return SPLUNKUin 是否已赋值
                     * 
                     */
                    bool SPLUNKUinHasBeenSet() const;

                    /**
                     * 获取<p>Region.</p>
                     * @return Region <p>Region.</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>Region.</p>
                     * @param _region <p>Region.</p>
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
                     * 获取<p>Region.</p>
                     * @return Zone <p>Region.</p>
                     * 
                     */
                    std::string GetZone() const;

                    /**
                     * 设置<p>Region.</p>
                     * @param _zone <p>Region.</p>
                     * 
                     */
                    void SetZone(const std::string& _zone);

                    /**
                     * 判断参数 Zone 是否已赋值
                     * @return Zone 是否已赋值
                     * 
                     */
                    bool ZoneHasBeenSet() const;

                    /**
                     * 获取<p>AZ.</p>
                     * @return Az <p>AZ.</p>
                     * 
                     */
                    std::string GetAz() const;

                    /**
                     * 设置<p>AZ.</p>
                     * @param _az <p>AZ.</p>
                     * 
                     */
                    void SetAz(const std::string& _az);

                    /**
                     * 判断参数 Az 是否已赋值
                     * @return Az 是否已赋值
                     * 
                     */
                    bool AzHasBeenSet() const;

                    /**
                     * 获取<p>VPC.</p>
                     * @return VpcId <p>VPC.</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>VPC.</p>
                     * @param _vpcId <p>VPC.</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>Delivery status. 1: Healthy, 2: Warning, 3: Abnormal.</p>
                     * @return InstanceStatus <p>Delivery status. 1: Healthy, 2: Warning, 3: Abnormal.</p>
                     * 
                     */
                    int64_t GetInstanceStatus() const;

                    /**
                     * 设置<p>Delivery status. 1: Healthy, 2: Warning, 3: Abnormal.</p>
                     * @param _instanceStatus <p>Delivery status. 1: Healthy, 2: Warning, 3: Abnormal.</p>
                     * 
                     */
                    void SetInstanceStatus(const int64_t& _instanceStatus);

                    /**
                     * 判断参数 InstanceStatus 是否已赋值
                     * @return InstanceStatus 是否已赋值
                     * 
                     */
                    bool InstanceStatusHasBeenSet() const;

                    /**
                     * 获取<p>Authentication method. 0: None, 1: SSL.</p>
                     * @return AuthType <p>Authentication method. 0: None, 1: SSL.</p>
                     * 
                     */
                    int64_t GetAuthType() const;

                    /**
                     * 设置<p>Authentication method. 0: None, 1: SSL.</p>
                     * @param _authType <p>Authentication method. 0: None, 1: SSL.</p>
                     * 
                     */
                    void SetAuthType(const int64_t& _authType);

                    /**
                     * 判断参数 AuthType 是否已赋值
                     * @return AuthType 是否已赋值
                     * 
                     */
                    bool AuthTypeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable the indexer. 0/1</p>
                     * @return EnableIndexer <p>Whether to enable the indexer. 0/1</p>
                     * 
                     */
                    int64_t GetEnableIndexer() const;

                    /**
                     * 设置<p>Whether to enable the indexer. 0/1</p>
                     * @param _enableIndexer <p>Whether to enable the indexer. 0/1</p>
                     * 
                     */
                    void SetEnableIndexer(const int64_t& _enableIndexer);

                    /**
                     * 判断参数 EnableIndexer 是否已赋值
                     * @return EnableIndexer 是否已赋值
                     * 
                     */
                    bool EnableIndexerHasBeenSet() const;

                    /**
                     * 获取<p>Data source.</p>
                     * @return Source <p>Data source.</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>Data source.</p>
                     * @param _source <p>Data source.</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                private:

                    /**
                     * <p>Network type. Valid values: 1 (private network) and 2 (public network).</p>
                     */
                    int64_t m_networkType;
                    bool m_networkTypeHasBeenSet;

                    /**
                     * <p>Service type. Valid values: 1 (CLB), 2 (CVM), 3 (CCN), and 4 (Direct Connect gateway).</p>
                     */
                    int64_t m_serviceType;
                    bool m_serviceTypeHasBeenSet;

                    /**
                     * <p>clbVip of HEC on the destination account side or public HEC IP.</p>
                     */
                    std::string m_hECIp;
                    bool m_hECIpHasBeenSet;

                    /**
                     * <p>HEC port on the destination account side.</p>
                     */
                    int64_t m_hECPort;
                    bool m_hECPortHasBeenSet;

                    /**
                     * <p>HEC Token</p>
                     */
                    std::string m_hECToken;
                    bool m_hECTokenHasBeenSet;

                    /**
                     * <p>Custom URI.</p>
                     */
                    std::string m_customUri;
                    bool m_customUriHasBeenSet;

                    /**
                     * <p>Source type.</p>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>Index name.</p>
                     */
                    std::string m_indexName;
                    bool m_indexNameHasBeenSet;

                    /**
                     * <p>Destination account UIN.</p>
                     */
                    std::string m_sPLUNKUin;
                    bool m_sPLUNKUinHasBeenSet;

                    /**
                     * <p>Region.</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Region.</p>
                     */
                    std::string m_zone;
                    bool m_zoneHasBeenSet;

                    /**
                     * <p>AZ.</p>
                     */
                    std::string m_az;
                    bool m_azHasBeenSet;

                    /**
                     * <p>VPC.</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>Delivery status. 1: Healthy, 2: Warning, 3: Abnormal.</p>
                     */
                    int64_t m_instanceStatus;
                    bool m_instanceStatusHasBeenSet;

                    /**
                     * <p>Authentication method. 0: None, 1: SSL.</p>
                     */
                    int64_t m_authType;
                    bool m_authTypeHasBeenSet;

                    /**
                     * <p>Whether to enable the indexer. 0/1</p>
                     */
                    int64_t m_enableIndexer;
                    bool m_enableIndexerHasBeenSet;

                    /**
                     * <p>Data source.</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISSPLUNKCONFIG_H_

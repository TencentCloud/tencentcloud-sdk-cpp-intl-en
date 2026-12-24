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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_NETSCANVULRISKITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_NETSCANVULRISKITEM_H_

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
                * Vulnerability risk information
                */
                class NetScanVulRiskItem : public AbstractModel
                {
                public:
                    NetScanVulRiskItem();
                    ~NetScanVulRiskItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Asset type</p>
                     * @return InstanceType <p>Asset type</p>
                     * 
                     */
                    std::string GetInstanceType() const;

                    /**
                     * 设置<p>Asset type</p>
                     * @param _instanceType <p>Asset type</p>
                     * 
                     */
                    void SetInstanceType(const std::string& _instanceType);

                    /**
                     * 判断参数 InstanceType 是否已赋值
                     * @return InstanceType 是否已赋值
                     * 
                     */
                    bool InstanceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Instance ID.</p>
                     * @return InstanceId <p>Instance ID.</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>Instance ID.</p>
                     * @param _instanceId <p>Instance ID.</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>Instance name.</p>
                     * @return InstanceName <p>Instance name.</p>
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置<p>Instance name.</p>
                     * @param _instanceName <p>Instance name.</p>
                     * 
                     */
                    void SetInstanceName(const std::string& _instanceName);

                    /**
                     * 判断参数 InstanceName 是否已赋值
                     * @return InstanceName 是否已赋值
                     * 
                     */
                    bool InstanceNameHasBeenSet() const;

                    /**
                     * 获取<p>First discovery time</p>
                     * @return FirstFindTime <p>First discovery time</p>
                     * 
                     */
                    std::string GetFirstFindTime() const;

                    /**
                     * 设置<p>First discovery time</p>
                     * @param _firstFindTime <p>First discovery time</p>
                     * 
                     */
                    void SetFirstFindTime(const std::string& _firstFindTime);

                    /**
                     * 判断参数 FirstFindTime 是否已赋值
                     * @return FirstFindTime 是否已赋值
                     * 
                     */
                    bool FirstFindTimeHasBeenSet() const;

                    /**
                     * 获取<p>Last discovery time</p>
                     * @return LastFindTime <p>Last discovery time</p>
                     * 
                     */
                    std::string GetLastFindTime() const;

                    /**
                     * 设置<p>Last discovery time</p>
                     * @param _lastFindTime <p>Last discovery time</p>
                     * 
                     */
                    void SetLastFindTime(const std::string& _lastFindTime);

                    /**
                     * 判断参数 LastFindTime 是否已赋值
                     * @return LastFindTime 是否已赋值
                     * 
                     */
                    bool LastFindTimeHasBeenSet() const;

                    /**
                     * 获取<p>Cloud account</p>
                     * @return Uin <p>Cloud account</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置<p>Cloud account</p>
                     * @param _uin <p>Cloud account</p>
                     * 
                     */
                    void SetUin(const std::string& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>appid</p>
                     * @return Appid <p>appid</p>
                     * 
                     */
                    uint64_t GetAppid() const;

                    /**
                     * 设置<p>appid</p>
                     * @param _appid <p>appid</p>
                     * 
                     */
                    void SetAppid(const uint64_t& _appid);

                    /**
                     * 判断参数 Appid 是否已赋值
                     * @return Appid 是否已赋值
                     * 
                     */
                    bool AppidHasBeenSet() const;

                    /**
                     * 获取<p>Processing status</p>
                     * @return Status <p>Processing status</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>Processing status</p>
                     * @param _status <p>Processing status</p>
                     * 
                     */
                    void SetStatus(const uint64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Vulnerability name</p>
                     * @return VulName <p>Vulnerability name</p>
                     * 
                     */
                    std::string GetVulName() const;

                    /**
                     * 设置<p>Vulnerability name</p>
                     * @param _vulName <p>Vulnerability name</p>
                     * 
                     */
                    void SetVulName(const std::string& _vulName);

                    /**
                     * 判断参数 VulName 是否已赋值
                     * @return VulName 是否已赋值
                     * 
                     */
                    bool VulNameHasBeenSet() const;

                    /**
                     * 获取<p>Vulnerability URL</p>
                     * @return VulUrl <p>Vulnerability URL</p>
                     * 
                     */
                    std::string GetVulUrl() const;

                    /**
                     * 设置<p>Vulnerability URL</p>
                     * @param _vulUrl <p>Vulnerability URL</p>
                     * 
                     */
                    void SetVulUrl(const std::string& _vulUrl);

                    /**
                     * 判断参数 VulUrl 是否已赋值
                     * @return VulUrl 是否已赋值
                     * 
                     */
                    bool VulUrlHasBeenSet() const;

                    /**
                     * 获取<p>AI analysis</p>
                     * @return AIJudge <p>AI analysis</p>
                     * 
                     */
                    std::string GetAIJudge() const;

                    /**
                     * 设置<p>AI analysis</p>
                     * @param _aIJudge <p>AI analysis</p>
                     * 
                     */
                    void SetAIJudge(const std::string& _aIJudge);

                    /**
                     * 判断参数 AIJudge 是否已赋值
                     * @return AIJudge 是否已赋值
                     * 
                     */
                    bool AIJudgeHasBeenSet() const;

                    /**
                     * 获取<p>Vulnerability details</p>
                     * @return VulDetail <p>Vulnerability details</p>
                     * 
                     */
                    std::string GetVulDetail() const;

                    /**
                     * 设置<p>Vulnerability details</p>
                     * @param _vulDetail <p>Vulnerability details</p>
                     * 
                     */
                    void SetVulDetail(const std::string& _vulDetail);

                    /**
                     * 判断参数 VulDetail 是否已赋值
                     * @return VulDetail 是否已赋值
                     * 
                     */
                    bool VulDetailHasBeenSet() const;

                    /**
                     * 获取<p>Risk level.</p>
                     * @return RiskLevel <p>Risk level.</p>
                     * 
                     */
                    std::string GetRiskLevel() const;

                    /**
                     * 设置<p>Risk level.</p>
                     * @param _riskLevel <p>Risk level.</p>
                     * 
                     */
                    void SetRiskLevel(const std::string& _riskLevel);

                    /**
                     * 判断参数 RiskLevel 是否已赋值
                     * @return RiskLevel 是否已赋值
                     * 
                     */
                    bool RiskLevelHasBeenSet() const;

                    /**
                     * 获取<p>Risk ID</p>
                     * @return RiskId <p>Risk ID</p>
                     * 
                     */
                    std::string GetRiskId() const;

                    /**
                     * 设置<p>Risk ID</p>
                     * @param _riskId <p>Risk ID</p>
                     * 
                     */
                    void SetRiskId(const std::string& _riskId);

                    /**
                     * 判断参数 RiskId 是否已赋值
                     * @return RiskId 是否已赋值
                     * 
                     */
                    bool RiskIdHasBeenSet() const;

                    /**
                     * 获取<p>EM risk ID</p>
                     * @return EmRiskId <p>EM risk ID</p>
                     * 
                     */
                    uint64_t GetEmRiskId() const;

                    /**
                     * 设置<p>EM risk ID</p>
                     * @param _emRiskId <p>EM risk ID</p>
                     * 
                     */
                    void SetEmRiskId(const uint64_t& _emRiskId);

                    /**
                     * 判断参数 EmRiskId 是否已赋值
                     * @return EmRiskId 是否已赋值
                     * 
                     */
                    bool EmRiskIdHasBeenSet() const;

                    /**
                     * 获取<p>Host information, IP or domain name</p>
                     * @return Host <p>Host information, IP or domain name</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>Host information, IP or domain name</p>
                     * @param _host <p>Host information, IP or domain name</p>
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>Port</p>
                     * @return Port <p>Port</p>
                     * 
                     */
                    uint64_t GetPort() const;

                    /**
                     * 设置<p>Port</p>
                     * @param _port <p>Port</p>
                     * 
                     */
                    void SetPort(const uint64_t& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                    /**
                     * 获取<p>Cloud vendor</p>
                     * @return Provider <p>Cloud vendor</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>Cloud vendor</p>
                     * @param _provider <p>Cloud vendor</p>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>Asset type icon</p>
                     * @return AssetTypeIconURL <p>Asset type icon</p>
                     * 
                     */
                    std::string GetAssetTypeIconURL() const;

                    /**
                     * 设置<p>Asset type icon</p>
                     * @param _assetTypeIconURL <p>Asset type icon</p>
                     * 
                     */
                    void SetAssetTypeIconURL(const std::string& _assetTypeIconURL);

                    /**
                     * 判断参数 AssetTypeIconURL 是否已赋值
                     * @return AssetTypeIconURL 是否已赋值
                     * 
                     */
                    bool AssetTypeIconURLHasBeenSet() const;

                private:

                    /**
                     * <p>Asset type</p>
                     */
                    std::string m_instanceType;
                    bool m_instanceTypeHasBeenSet;

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Instance name.</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * <p>First discovery time</p>
                     */
                    std::string m_firstFindTime;
                    bool m_firstFindTimeHasBeenSet;

                    /**
                     * <p>Last discovery time</p>
                     */
                    std::string m_lastFindTime;
                    bool m_lastFindTimeHasBeenSet;

                    /**
                     * <p>Cloud account</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>appid</p>
                     */
                    uint64_t m_appid;
                    bool m_appidHasBeenSet;

                    /**
                     * <p>Processing status</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Vulnerability name</p>
                     */
                    std::string m_vulName;
                    bool m_vulNameHasBeenSet;

                    /**
                     * <p>Vulnerability URL</p>
                     */
                    std::string m_vulUrl;
                    bool m_vulUrlHasBeenSet;

                    /**
                     * <p>AI analysis</p>
                     */
                    std::string m_aIJudge;
                    bool m_aIJudgeHasBeenSet;

                    /**
                     * <p>Vulnerability details</p>
                     */
                    std::string m_vulDetail;
                    bool m_vulDetailHasBeenSet;

                    /**
                     * <p>Risk level.</p>
                     */
                    std::string m_riskLevel;
                    bool m_riskLevelHasBeenSet;

                    /**
                     * <p>Risk ID</p>
                     */
                    std::string m_riskId;
                    bool m_riskIdHasBeenSet;

                    /**
                     * <p>EM risk ID</p>
                     */
                    uint64_t m_emRiskId;
                    bool m_emRiskIdHasBeenSet;

                    /**
                     * <p>Host information, IP or domain name</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>Port</p>
                     */
                    uint64_t m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>Cloud vendor</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>Asset type icon</p>
                     */
                    std::string m_assetTypeIconURL;
                    bool m_assetTypeIconURLHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_NETSCANVULRISKITEM_H_

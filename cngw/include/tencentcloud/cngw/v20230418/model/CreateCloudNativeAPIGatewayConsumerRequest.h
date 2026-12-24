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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYCONSUMERREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYCONSUMERREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AutoSecretKey.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * CreateCloudNativeAPIGatewayConsumer request structure.
                */
                class CreateCloudNativeAPIGatewayConsumerRequest : public AbstractModel
                {
                public:
                    CreateCloudNativeAPIGatewayConsumerRequest();
                    ~CreateCloudNativeAPIGatewayConsumerRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance id.</p>
                     * @return GatewayId <p>Gateway instance id.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance id.</p>
                     * @param _gatewayId <p>Gateway instance id.</p>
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
                     * 获取<p>Consumer name, up to 60 characters. It must be unique within the same gateway.</p>
                     * @return Name <p>Consumer name, up to 60 characters. It must be unique within the same gateway.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Consumer name, up to 60 characters. It must be unique within the same gateway.</p>
                     * @param _name <p>Consumer name, up to 60 characters. It must be unique within the same gateway.</p>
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
                     * 获取<p>Priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * @return Priority <p>Priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * 
                     */
                    std::string GetPriority() const;

                    /**
                     * 设置<p>Priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * @param _priority <p>Priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * 
                     */
                    void SetPriority(const std::string& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                    /**
                     * 获取<p>Consumer description, up to 200 characters.</p>
                     * @return Description <p>Consumer description, up to 200 characters.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Consumer description, up to 200 characters.</p>
                     * @param _description <p>Consumer description, up to 200 characters.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     * @return OperationSource <p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     * 
                     */
                    std::string GetOperationSource() const;

                    /**
                     * 设置<p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     * @param _operationSource <p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     * 
                     */
                    void SetOperationSource(const std::string& _operationSource);

                    /**
                     * 判断参数 OperationSource 是否已赋值
                     * @return OperationSource 是否已赋值
                     * 
                     */
                    bool OperationSourceHasBeenSet() const;

                    /**
                     * 获取<p>Only CustomOrganization uses Active or Disabled. The default value is Active. Legacy does not add status behavior.</p>
                     * @return Status <p>Only CustomOrganization uses Active or Disabled. The default value is Active. Legacy does not add status behavior.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Only CustomOrganization uses Active or Disabled. The default value is Active. Legacy does not add status behavior.</p>
                     * @param _status <p>Only CustomOrganization uses Active or Disabled. The default value is Active. Legacy does not add status behavior.</p>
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
                     * 获取<p>Key association method. Select one of the three enumeration values. If not specified, the legacy logic is used (equivalent to None or Existing, depending on whether SecretKeyId is specified).</p><p>Valid values:</p><ul><li>Existing: Select an existing key</li><li>AutoGenerate: Automatically generate and associate a key</li><li>None: Do not associate a key for now</li></ul><p>Default value: None</p>
                     * @return SecretBindType <p>Key association method. Select one of the three enumeration values. If not specified, the legacy logic is used (equivalent to None or Existing, depending on whether SecretKeyId is specified).</p><p>Valid values:</p><ul><li>Existing: Select an existing key</li><li>AutoGenerate: Automatically generate and associate a key</li><li>None: Do not associate a key for now</li></ul><p>Default value: None</p>
                     * 
                     */
                    std::string GetSecretBindType() const;

                    /**
                     * 设置<p>Key association method. Select one of the three enumeration values. If not specified, the legacy logic is used (equivalent to None or Existing, depending on whether SecretKeyId is specified).</p><p>Valid values:</p><ul><li>Existing: Select an existing key</li><li>AutoGenerate: Automatically generate and associate a key</li><li>None: Do not associate a key for now</li></ul><p>Default value: None</p>
                     * @param _secretBindType <p>Key association method. Select one of the three enumeration values. If not specified, the legacy logic is used (equivalent to None or Existing, depending on whether SecretKeyId is specified).</p><p>Valid values:</p><ul><li>Existing: Select an existing key</li><li>AutoGenerate: Automatically generate and associate a key</li><li>None: Do not associate a key for now</li></ul><p>Default value: None</p>
                     * 
                     */
                    void SetSecretBindType(const std::string& _secretBindType);

                    /**
                     * 判断参数 SecretBindType 是否已赋值
                     * @return SecretBindType 是否已赋值
                     * 
                     */
                    bool SecretBindTypeHasBeenSet() const;

                    /**
                     * 获取<p>Parameter body for automatically generating a key. Required only when SecretBindType=&quot;AutoGenerate&quot;. Do not include it in other branches, otherwise InvalidParameterValue.CreateError is returned.</p>
                     * @return AutoSecretKey <p>Parameter body for automatically generating a key. Required only when SecretBindType=&quot;AutoGenerate&quot;. Do not include it in other branches, otherwise InvalidParameterValue.CreateError is returned.</p>
                     * 
                     */
                    AutoSecretKey GetAutoSecretKey() const;

                    /**
                     * 设置<p>Parameter body for automatically generating a key. Required only when SecretBindType=&quot;AutoGenerate&quot;. Do not include it in other branches, otherwise InvalidParameterValue.CreateError is returned.</p>
                     * @param _autoSecretKey <p>Parameter body for automatically generating a key. Required only when SecretBindType=&quot;AutoGenerate&quot;. Do not include it in other branches, otherwise InvalidParameterValue.CreateError is returned.</p>
                     * 
                     */
                    void SetAutoSecretKey(const AutoSecretKey& _autoSecretKey);

                    /**
                     * 判断参数 AutoSecretKey 是否已赋值
                     * @return AutoSecretKey 是否已赋值
                     * 
                     */
                    bool AutoSecretKeyHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance id.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Consumer name, up to 60 characters. It must be unique within the same gateway.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     */
                    std::string m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>Consumer description, up to 200 characters.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     */
                    std::string m_operationSource;
                    bool m_operationSourceHasBeenSet;

                    /**
                     * <p>Only CustomOrganization uses Active or Disabled. The default value is Active. Legacy does not add status behavior.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Key association method. Select one of the three enumeration values. If not specified, the legacy logic is used (equivalent to None or Existing, depending on whether SecretKeyId is specified).</p><p>Valid values:</p><ul><li>Existing: Select an existing key</li><li>AutoGenerate: Automatically generate and associate a key</li><li>None: Do not associate a key for now</li></ul><p>Default value: None</p>
                     */
                    std::string m_secretBindType;
                    bool m_secretBindTypeHasBeenSet;

                    /**
                     * <p>Parameter body for automatically generating a key. Required only when SecretBindType=&quot;AutoGenerate&quot;. Do not include it in other branches, otherwise InvalidParameterValue.CreateError is returned.</p>
                     */
                    AutoSecretKey m_autoSecretKey;
                    bool m_autoSecretKeyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYCONSUMERREQUEST_H_

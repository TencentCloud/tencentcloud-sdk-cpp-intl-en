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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYSECRETKEYLISTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYSECRETKEYLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/Filter.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeCloudNativeAPIGatewaySecretKeyList request structure.
                */
                class DescribeCloudNativeAPIGatewaySecretKeyListRequest : public AbstractModel
                {
                public:
                    DescribeCloudNativeAPIGatewaySecretKeyListRequest();
                    ~DescribeCloudNativeAPIGatewaySecretKeyListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Instance ID.</p>
                     * @return GatewayId <p>Instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Instance ID.</p>
                     * @param _gatewayId <p>Instance ID.</p>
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
                     * 获取<p>Number of items per page. Value range: [1, 100]. Default value: 10.</p>
                     * @return Limit <p>Number of items per page. Value range: [1, 100]. Default value: 10.</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>Number of items per page. Value range: [1, 100]. Default value: 10.</p>
                     * @param _limit <p>Number of items per page. Value range: [1, 100]. Default value: 10.</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>Start position, starting from 0.</p>
                     * @return Offset <p>Start position, starting from 0.</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>Start position, starting from 0.</p>
                     * @param _offset <p>Start position, starting from 0.</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>Filter conditions. Supports Status, GenerateType, SecretType, CredentialGenerateType, CreationSource, and ExpirationStatus. ExpirationStatus values: Permanent, Valid, ExpiringSoon, and Expired. Values cannot be empty. NotApplicable is not accepted. Only supported when ResourceType=Consumer or omitted. Different fields are combined with AND, and multiple values for the same field are combined with OR.</p>
                     * @return Filters <p>Filter conditions. Supports Status, GenerateType, SecretType, CredentialGenerateType, CreationSource, and ExpirationStatus. ExpirationStatus values: Permanent, Valid, ExpiringSoon, and Expired. Values cannot be empty. NotApplicable is not accepted. Only supported when ResourceType=Consumer or omitted. Different fields are combined with AND, and multiple values for the same field are combined with OR.</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>Filter conditions. Supports Status, GenerateType, SecretType, CredentialGenerateType, CreationSource, and ExpirationStatus. ExpirationStatus values: Permanent, Valid, ExpiringSoon, and Expired. Values cannot be empty. NotApplicable is not accepted. Only supported when ResourceType=Consumer or omitted. Different fields are combined with AND, and multiple values for the same field are combined with OR.</p>
                     * @param _filters <p>Filter conditions. Supports Status, GenerateType, SecretType, CredentialGenerateType, CreationSource, and ExpirationStatus. ExpirationStatus values: Permanent, Valid, ExpiringSoon, and Expired. Values cannot be empty. NotApplicable is not accepted. Only supported when ResourceType=Consumer or omitted. Different fields are combined with AND, and multiple values for the same field are combined with OR.</p>
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Fuzzy match by secret key name.</p>
                     * @return Keyword <p>Fuzzy match by secret key name.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Fuzzy match by secret key name.</p>
                     * @param _keyword <p>Fuzzy match by secret key name.</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                    /**
                     * 获取<p>ID of the corresponding resource (consumer ID or model service ID).</p>
                     * @return ResourceId <p>ID of the corresponding resource (consumer ID or model service ID).</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>ID of the corresponding resource (consumer ID or model service ID).</p>
                     * @param _resourceId <p>ID of the corresponding resource (consumer ID or model service ID).</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Resource type to which the key belongs. Required when UseToBind=true.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     * @return ResourceType <p>Resource type to which the key belongs. Required when UseToBind=true.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Resource type to which the key belongs. Required when UseToBind=true.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     * @param _resourceType <p>Resource type to which the key belongs. Required when UseToBind=true.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the key is used for binding scenarios. If true, returns keys that can be bound to the specified resource.</p>
                     * @return UseToBind <p>Indicates whether the key is used for binding scenarios. If true, returns keys that can be bound to the specified resource.</p>
                     * 
                     */
                    bool GetUseToBind() const;

                    /**
                     * 设置<p>Indicates whether the key is used for binding scenarios. If true, returns keys that can be bound to the specified resource.</p>
                     * @param _useToBind <p>Indicates whether the key is used for binding scenarios. If true, returns keys that can be bound to the specified resource.</p>
                     * 
                     */
                    void SetUseToBind(const bool& _useToBind);

                    /**
                     * 判断参数 UseToBind 是否已赋值
                     * @return UseToBind 是否已赋值
                     * 
                     */
                    bool UseToBindHasBeenSet() const;

                    /**
                     * 获取<p>Optional Boolean. Default value: false. Only when true is passed and the returned record has ResourceType=Consumer, CredentialGenerateType, CreationSource, and BatchId are additionally returned. If omitted or false, these three fields are not returned, and the original fields and response structure remain unchanged. This parameter only controls the displayed fields and does not control whether Filters take effect.</p>
                     * @return IncludeCreationInfo <p>Optional Boolean. Default value: false. Only when true is passed and the returned record has ResourceType=Consumer, CredentialGenerateType, CreationSource, and BatchId are additionally returned. If omitted or false, these three fields are not returned, and the original fields and response structure remain unchanged. This parameter only controls the displayed fields and does not control whether Filters take effect.</p>
                     * 
                     */
                    bool GetIncludeCreationInfo() const;

                    /**
                     * 设置<p>Optional Boolean. Default value: false. Only when true is passed and the returned record has ResourceType=Consumer, CredentialGenerateType, CreationSource, and BatchId are additionally returned. If omitted or false, these three fields are not returned, and the original fields and response structure remain unchanged. This parameter only controls the displayed fields and does not control whether Filters take effect.</p>
                     * @param _includeCreationInfo <p>Optional Boolean. Default value: false. Only when true is passed and the returned record has ResourceType=Consumer, CredentialGenerateType, CreationSource, and BatchId are additionally returned. If omitted or false, these three fields are not returned, and the original fields and response structure remain unchanged. This parameter only controls the displayed fields and does not control whether Filters take effect.</p>
                     * 
                     */
                    void SetIncludeCreationInfo(const bool& _includeCreationInfo);

                    /**
                     * 判断参数 IncludeCreationInfo 是否已赋值
                     * @return IncludeCreationInfo 是否已赋值
                     * 
                     */
                    bool IncludeCreationInfoHasBeenSet() const;

                private:

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Number of items per page. Value range: [1, 100]. Default value: 10.</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Start position, starting from 0.</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Filter conditions. Supports Status, GenerateType, SecretType, CredentialGenerateType, CreationSource, and ExpirationStatus. ExpirationStatus values: Permanent, Valid, ExpiringSoon, and Expired. Values cannot be empty. NotApplicable is not accepted. Only supported when ResourceType=Consumer or omitted. Different fields are combined with AND, and multiple values for the same field are combined with OR.</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Fuzzy match by secret key name.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>ID of the corresponding resource (consumer ID or model service ID).</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Resource type to which the key belongs. Required when UseToBind=true.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Indicates whether the key is used for binding scenarios. If true, returns keys that can be bound to the specified resource.</p>
                     */
                    bool m_useToBind;
                    bool m_useToBindHasBeenSet;

                    /**
                     * <p>Optional Boolean. Default value: false. Only when true is passed and the returned record has ResourceType=Consumer, CredentialGenerateType, CreationSource, and BatchId are additionally returned. If omitted or false, these three fields are not returned, and the original fields and response structure remain unchanged. This parameter only controls the displayed fields and does not control whether Filters take effect.</p>
                     */
                    bool m_includeCreationInfo;
                    bool m_includeCreationInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYSECRETKEYLISTREQUEST_H_

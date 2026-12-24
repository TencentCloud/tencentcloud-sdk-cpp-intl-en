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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYAISERVICESOURCEREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYAISERVICESOURCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwAIServiceSourceInfo.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * CreateCloudNativeAPIGatewayAIServiceSource request structure.
                */
                class CreateCloudNativeAPIGatewayAIServiceSourceRequest : public AbstractModel
                {
                public:
                    CreateCloudNativeAPIGatewayAIServiceSourceRequest();
                    ~CreateCloudNativeAPIGatewayAIServiceSourceRequest() = default;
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
                     * 获取<p>Source type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: mcp registry</li><li>Database: Database</li></ul>
                     * @return SourceType <p>Source type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: mcp registry</li><li>Database: Database</li></ul>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>Source type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: mcp registry</li><li>Database: Database</li></ul>
                     * @param _sourceType <p>Source type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: mcp registry</li><li>Database: Database</li></ul>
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
                     * 获取<p>Service source name.</p>
                     * @return SourceName <p>Service source name.</p>
                     * 
                     */
                    std::string GetSourceName() const;

                    /**
                     * 设置<p>Service source name.</p>
                     * @param _sourceName <p>Service source name.</p>
                     * 
                     */
                    void SetSourceName(const std::string& _sourceName);

                    /**
                     * 判断参数 SourceName 是否已赋值
                     * @return SourceName 是否已赋值
                     * 
                     */
                    bool SourceNameHasBeenSet() const;

                    /**
                     * 获取<p>Source product: - TSFNacos: TSF Nacos</p>
                     * @return SourceProduct <p>Source product: - TSFNacos: TSF Nacos</p>
                     * 
                     */
                    std::string GetSourceProduct() const;

                    /**
                     * 设置<p>Source product: - TSFNacos: TSF Nacos</p>
                     * @param _sourceProduct <p>Source product: - TSFNacos: TSF Nacos</p>
                     * 
                     */
                    void SetSourceProduct(const std::string& _sourceProduct);

                    /**
                     * 判断参数 SourceProduct 是否已赋值
                     * @return SourceProduct 是否已赋值
                     * 
                     */
                    bool SourceProductHasBeenSet() const;

                    /**
                     * 获取<p>Source details.</p>
                     * @return SourceInfo <p>Source details.</p>
                     * 
                     */
                    CNAPIGwAIServiceSourceInfo GetSourceInfo() const;

                    /**
                     * 设置<p>Source details.</p>
                     * @param _sourceInfo <p>Source details.</p>
                     * 
                     */
                    void SetSourceInfo(const CNAPIGwAIServiceSourceInfo& _sourceInfo);

                    /**
                     * 判断参数 SourceInfo 是否已赋值
                     * @return SourceInfo 是否已赋值
                     * 
                     */
                    bool SourceInfoHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                private:

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Source type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: mcp registry</li><li>Database: Database</li></ul>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>Service source name.</p>
                     */
                    std::string m_sourceName;
                    bool m_sourceNameHasBeenSet;

                    /**
                     * <p>Source product: - TSFNacos: TSF Nacos</p>
                     */
                    std::string m_sourceProduct;
                    bool m_sourceProductHasBeenSet;

                    /**
                     * <p>Source details.</p>
                     */
                    CNAPIGwAIServiceSourceInfo m_sourceInfo;
                    bool m_sourceInfoHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYAISERVICESOURCEREQUEST_H_

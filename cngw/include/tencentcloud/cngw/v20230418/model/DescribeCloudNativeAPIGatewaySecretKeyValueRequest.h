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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYSECRETKEYVALUEREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYSECRETKEYVALUEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeCloudNativeAPIGatewaySecretKeyValue request structure.
                */
                class DescribeCloudNativeAPIGatewaySecretKeyValueRequest : public AbstractModel
                {
                public:
                    DescribeCloudNativeAPIGatewaySecretKeyValueRequest();
                    ~DescribeCloudNativeAPIGatewaySecretKeyValueRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Instance ID.
                     * @return GatewayId Instance ID.
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置Instance ID.
                     * @param _gatewayId Instance ID.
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
                     * 获取Key id
                     * @return SecretKeyId Key id
                     * 
                     */
                    std::string GetSecretKeyId() const;

                    /**
                     * 设置Key id
                     * @param _secretKeyId Key id
                     * 
                     */
                    void SetSecretKeyId(const std::string& _secretKeyId);

                    /**
                     * 判断参数 SecretKeyId 是否已赋值
                     * @return SecretKeyId 是否已赋值
                     * 
                     */
                    bool SecretKeyIdHasBeenSet() const;

                    /**
                     * 获取Specifies which half of the AKSK or CAM paired credential to return. Valid values: AccessKey (returns AccessKeyId for AKSK and SecretId for CAM) and SecretKey (returns SecretAccessKey for AKSK and SecretKey for CAM). If not specified, the original behavior is retained, returning only AccessKeyId or SecretId.
                     * @return SecretValueType Specifies which half of the AKSK or CAM paired credential to return. Valid values: AccessKey (returns AccessKeyId for AKSK and SecretId for CAM) and SecretKey (returns SecretAccessKey for AKSK and SecretKey for CAM). If not specified, the original behavior is retained, returning only AccessKeyId or SecretId.
                     * 
                     */
                    std::string GetSecretValueType() const;

                    /**
                     * 设置Specifies which half of the AKSK or CAM paired credential to return. Valid values: AccessKey (returns AccessKeyId for AKSK and SecretId for CAM) and SecretKey (returns SecretAccessKey for AKSK and SecretKey for CAM). If not specified, the original behavior is retained, returning only AccessKeyId or SecretId.
                     * @param _secretValueType Specifies which half of the AKSK or CAM paired credential to return. Valid values: AccessKey (returns AccessKeyId for AKSK and SecretId for CAM) and SecretKey (returns SecretAccessKey for AKSK and SecretKey for CAM). If not specified, the original behavior is retained, returning only AccessKeyId or SecretId.
                     * 
                     */
                    void SetSecretValueType(const std::string& _secretValueType);

                    /**
                     * 判断参数 SecretValueType 是否已赋值
                     * @return SecretValueType 是否已赋值
                     * 
                     */
                    bool SecretValueTypeHasBeenSet() const;

                private:

                    /**
                     * Instance ID.
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * Key id
                     */
                    std::string m_secretKeyId;
                    bool m_secretKeyIdHasBeenSet;

                    /**
                     * Specifies which half of the AKSK or CAM paired credential to return. Valid values: AccessKey (returns AccessKeyId for AKSK and SecretId for CAM) and SecretKey (returns SecretAccessKey for AKSK and SecretKey for CAM). If not specified, the original behavior is retained, returning only AccessKeyId or SecretId.
                     */
                    std::string m_secretValueType;
                    bool m_secretValueTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYSECRETKEYVALUEREQUEST_H_

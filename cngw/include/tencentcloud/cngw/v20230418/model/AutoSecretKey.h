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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AUTOSECRETKEY_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AUTOSECRETKEY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/APIKeyValidity.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Parameter body for automatically generating a key when binding an API key to a consumer during consumer creation. Required only when SecretBindType="AutoGenerate". Do not include this parameter in other cases; otherwise, InvalidParameterValue.CreateError is returned.
                */
                class AutoSecretKey : public AbstractModel
                {
                public:
                    AutoSecretKey();
                    ~AutoSecretKey() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Secret key name, 2-60 characters.</p><p>The character set is the same as that in "Key Management-Create Key" (Chinese, English, digits, underscores, and hyphens). The -share suffix is not allowed, and duplicate names are not allowed within the same gateway.</p>
                     * @return Name <p>Secret key name, 2-60 characters.</p><p>The character set is the same as that in "Key Management-Create Key" (Chinese, English, digits, underscores, and hyphens). The -share suffix is not allowed, and duplicate names are not allowed within the same gateway.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Secret key name, 2-60 characters.</p><p>The character set is the same as that in "Key Management-Create Key" (Chinese, English, digits, underscores, and hyphens). The -share suffix is not allowed, and duplicate names are not allowed within the same gateway.</p>
                     * @param _name <p>Secret key name, 2-60 characters.</p><p>The character set is the same as that in "Key Management-Create Key" (Chinese, English, digits, underscores, and hyphens). The -share suffix is not allowed, and duplicate names are not allowed within the same gateway.</p>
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
                     * 获取<p>Secret key description. Length ≤ 200. Can be empty.</p>
                     * @return Description <p>Secret key description. Length ≤ 200. Can be empty.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Secret key description. Length ≤ 200. Can be empty.</p>
                     * @param _description <p>Secret key description. Length ≤ 200. Can be empty.</p>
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
                     * 获取<p>Validity configuration for consumer private API keys. Supported only when the gateway version is &gt;= 3.9.9. If omitted, the default is 90 days in Asia/Shanghai (subject to server-side policy limits). For older versions, omission still means permanent, while explicitly passing this parameter is rejected. Cannot be null. Client-side expiration timestamps are not accepted.</p>
                     * @return Validity <p>Validity configuration for consumer private API keys. Supported only when the gateway version is &gt;= 3.9.9. If omitted, the default is 90 days in Asia/Shanghai (subject to server-side policy limits). For older versions, omission still means permanent, while explicitly passing this parameter is rejected. Cannot be null. Client-side expiration timestamps are not accepted.</p>
                     * 
                     */
                    APIKeyValidity GetValidity() const;

                    /**
                     * 设置<p>Validity configuration for consumer private API keys. Supported only when the gateway version is &gt;= 3.9.9. If omitted, the default is 90 days in Asia/Shanghai (subject to server-side policy limits). For older versions, omission still means permanent, while explicitly passing this parameter is rejected. Cannot be null. Client-side expiration timestamps are not accepted.</p>
                     * @param _validity <p>Validity configuration for consumer private API keys. Supported only when the gateway version is &gt;= 3.9.9. If omitted, the default is 90 days in Asia/Shanghai (subject to server-side policy limits). For older versions, omission still means permanent, while explicitly passing this parameter is rejected. Cannot be null. Client-side expiration timestamps are not accepted.</p>
                     * 
                     */
                    void SetValidity(const APIKeyValidity& _validity);

                    /**
                     * 判断参数 Validity 是否已赋值
                     * @return Validity 是否已赋值
                     * 
                     */
                    bool ValidityHasBeenSet() const;

                private:

                    /**
                     * <p>Secret key name, 2-60 characters.</p><p>The character set is the same as that in "Key Management-Create Key" (Chinese, English, digits, underscores, and hyphens). The -share suffix is not allowed, and duplicate names are not allowed within the same gateway.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Secret key description. Length ≤ 200. Can be empty.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Validity configuration for consumer private API keys. Supported only when the gateway version is &gt;= 3.9.9. If omitted, the default is 90 days in Asia/Shanghai (subject to server-side policy limits). For older versions, omission still means permanent, while explicitly passing this parameter is rejected. Cannot be null. Client-side expiration timestamps are not accepted.</p>
                     */
                    APIKeyValidity m_validity;
                    bool m_validityHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AUTOSECRETKEY_H_

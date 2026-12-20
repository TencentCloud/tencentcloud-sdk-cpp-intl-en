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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_CUSTOMFIELD_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_CUSTOMFIELD_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Custom log fields in a real-time log shipping task.
                */
                class CustomField : public AbstractModel
                {
                public:
                    CustomField();
                    ~CustomField() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Type of the custom log field. Data is extracted from the specified position in HTTP requests and responses. Valid values:
<li>ReqHeader: extracts the value of the specified field from the HTTP request header.</li>
<li>RspHeader: extracts the value of the specified field from the HTTP response header.</li>
<li>Cookie: extracts the value of the specified field from the Cookie.</li>
<li>ReqBody: extracts the specified content from the HTTP request body through Google RE2 regular expression.</li>
                     * @return Name Type of the custom log field. Data is extracted from the specified position in HTTP requests and responses. Valid values:
<li>ReqHeader: extracts the value of the specified field from the HTTP request header.</li>
<li>RspHeader: extracts the value of the specified field from the HTTP response header.</li>
<li>Cookie: extracts the value of the specified field from the Cookie.</li>
<li>ReqBody: extracts the specified content from the HTTP request body through Google RE2 regular expression.</li>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Type of the custom log field. Data is extracted from the specified position in HTTP requests and responses. Valid values:
<li>ReqHeader: extracts the value of the specified field from the HTTP request header.</li>
<li>RspHeader: extracts the value of the specified field from the HTTP response header.</li>
<li>Cookie: extracts the value of the specified field from the Cookie.</li>
<li>ReqBody: extracts the specified content from the HTTP request body through Google RE2 regular expression.</li>
                     * @param _name Type of the custom log field. Data is extracted from the specified position in HTTP requests and responses. Valid values:
<li>ReqHeader: extracts the value of the specified field from the HTTP request header.</li>
<li>RspHeader: extracts the value of the specified field from the HTTP response header.</li>
<li>Cookie: extracts the value of the specified field from the Cookie.</li>
<li>ReqBody: extracts the specified content from the HTTP request body through Google RE2 regular expression.</li>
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
                     * 获取Definition of the field value based on the field type (Name). Case-sensitive.
<li>When the field type is ReqHeader, RspHeader, or Cookie, enter the name of the parameter whose value is to be extracted, for example, Accept-Language. You can enter 1 to 100 characters. The value must start with a letter, contain only letters, digits, and hyphens (-), and end with a letter or digit.</li>
<li>When the field type is ReqBody, enter the Google RE2 regular expression. The maximum length of the regular expression is 4 KB.</li>
                     * @return Value Definition of the field value based on the field type (Name). Case-sensitive.
<li>When the field type is ReqHeader, RspHeader, or Cookie, enter the name of the parameter whose value is to be extracted, for example, Accept-Language. You can enter 1 to 100 characters. The value must start with a letter, contain only letters, digits, and hyphens (-), and end with a letter or digit.</li>
<li>When the field type is ReqBody, enter the Google RE2 regular expression. The maximum length of the regular expression is 4 KB.</li>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置Definition of the field value based on the field type (Name). Case-sensitive.
<li>When the field type is ReqHeader, RspHeader, or Cookie, enter the name of the parameter whose value is to be extracted, for example, Accept-Language. You can enter 1 to 100 characters. The value must start with a letter, contain only letters, digits, and hyphens (-), and end with a letter or digit.</li>
<li>When the field type is ReqBody, enter the Google RE2 regular expression. The maximum length of the regular expression is 4 KB.</li>
                     * @param _value Definition of the field value based on the field type (Name). Case-sensitive.
<li>When the field type is ReqHeader, RspHeader, or Cookie, enter the name of the parameter whose value is to be extracted, for example, Accept-Language. You can enter 1 to 100 characters. The value must start with a letter, contain only letters, digits, and hyphens (-), and end with a letter or digit.</li>
<li>When the field type is ReqBody, enter the Google RE2 regular expression. The maximum length of the regular expression is 4 KB.</li>
                     * 
                     */
                    void SetValue(const std::string& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                    /**
                     * 获取Indicates whether to ship this field. If not specified, this field will not be shipped.
                     * @return Enabled Indicates whether to ship this field. If not specified, this field will not be shipped.
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置Indicates whether to ship this field. If not specified, this field will not be shipped.
                     * @param _enabled Indicates whether to ship this field. If not specified, this field will not be shipped.
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                private:

                    /**
                     * Type of the custom log field. Data is extracted from the specified position in HTTP requests and responses. Valid values:
<li>ReqHeader: extracts the value of the specified field from the HTTP request header.</li>
<li>RspHeader: extracts the value of the specified field from the HTTP response header.</li>
<li>Cookie: extracts the value of the specified field from the Cookie.</li>
<li>ReqBody: extracts the specified content from the HTTP request body through Google RE2 regular expression.</li>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Definition of the field value based on the field type (Name). Case-sensitive.
<li>When the field type is ReqHeader, RspHeader, or Cookie, enter the name of the parameter whose value is to be extracted, for example, Accept-Language. You can enter 1 to 100 characters. The value must start with a letter, contain only letters, digits, and hyphens (-), and end with a letter or digit.</li>
<li>When the field type is ReqBody, enter the Google RE2 regular expression. The maximum length of the regular expression is 4 KB.</li>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * Indicates whether to ship this field. If not specified, this field will not be shipped.
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_CUSTOMFIELD_H_

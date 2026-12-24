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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCUSTOMDESENSITIZERULE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCUSTOMDESENSITIZERULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * AI gateway custom desensitization rule
                */
                class AIGWCustomDesensitizeRule : public AbstractModel
                {
                public:
                    AIGWCustomDesensitizeRule();
                    ~AIGWCustomDesensitizeRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Rule name, which must be unique within the same configuration. The maximum length is 64 characters.</p>
                     * @return Name <p>Rule name, which must be unique within the same configuration. The maximum length is 64 characters.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Rule name, which must be unique within the same configuration. The maximum length is 64 characters.</p>
                     * @param _name <p>Rule name, which must be unique within the same configuration. The maximum length is 64 characters.</p>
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
                     * 获取<p>RE2-compatible regular expression.</p>
                     * @return Pattern <p>RE2-compatible regular expression.</p>
                     * 
                     */
                    std::string GetPattern() const;

                    /**
                     * 设置<p>RE2-compatible regular expression.</p>
                     * @param _pattern <p>RE2-compatible regular expression.</p>
                     * 
                     */
                    void SetPattern(const std::string& _pattern);

                    /**
                     * 判断参数 Pattern 是否已赋值
                     * @return Pattern 是否已赋值
                     * 
                     */
                    bool PatternHasBeenSet() const;

                    /**
                     * 获取<p>Masking format in log scenarios and placeholder in forwarding scenarios. The maximum length is 64 characters.</p>
                     * @return MaskFormat <p>Masking format in log scenarios and placeholder in forwarding scenarios. The maximum length is 64 characters.</p>
                     * 
                     */
                    std::string GetMaskFormat() const;

                    /**
                     * 设置<p>Masking format in log scenarios and placeholder in forwarding scenarios. The maximum length is 64 characters.</p>
                     * @param _maskFormat <p>Masking format in log scenarios and placeholder in forwarding scenarios. The maximum length is 64 characters.</p>
                     * 
                     */
                    void SetMaskFormat(const std::string& _maskFormat);

                    /**
                     * 判断参数 MaskFormat 是否已赋值
                     * @return MaskFormat 是否已赋值
                     * 
                     */
                    bool MaskFormatHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable a single custom rule.</p>
                     * @return Enabled <p>Whether to enable a single custom rule.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Whether to enable a single custom rule.</p>
                     * @param _enabled <p>Whether to enable a single custom rule.</p>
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
                     * <p>Rule name, which must be unique within the same configuration. The maximum length is 64 characters.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>RE2-compatible regular expression.</p>
                     */
                    std::string m_pattern;
                    bool m_patternHasBeenSet;

                    /**
                     * <p>Masking format in log scenarios and placeholder in forwarding scenarios. The maximum length is 64 characters.</p>
                     */
                    std::string m_maskFormat;
                    bool m_maskFormatHasBeenSet;

                    /**
                     * <p>Whether to enable a single custom rule.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCUSTOMDESENSITIZERULE_H_

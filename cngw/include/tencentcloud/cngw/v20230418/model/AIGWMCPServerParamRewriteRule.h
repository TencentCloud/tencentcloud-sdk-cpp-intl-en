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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERPARAMREWRITERULE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERPARAMREWRITERULE_H_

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
                * AI gateway MCP Server parameter rewriting rule
                */
                class AIGWMCPServerParamRewriteRule : public AbstractModel
                {
                public:
                    AIGWMCPServerParamRewriteRule();
                    ~AIGWMCPServerParamRewriteRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Operation method.</p>
                     * @return Operate <p>Operation method.</p>
                     * 
                     */
                    std::string GetOperate() const;

                    /**
                     * 设置<p>Operation method.</p>
                     * @param _operate <p>Operation method.</p>
                     * 
                     */
                    void SetOperate(const std::string& _operate);

                    /**
                     * 判断参数 Operate 是否已赋值
                     * @return Operate 是否已赋值
                     * 
                     */
                    bool OperateHasBeenSet() const;

                    /**
                     * 获取<p>Key.</p>
                     * @return Key <p>Key.</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>Key.</p>
                     * @param _key <p>Key.</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>Value.</p>
                     * @return Value <p>Value.</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>Value.</p>
                     * @param _value <p>Value.</p>
                     * 
                     */
                    void SetValue(const std::string& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                private:

                    /**
                     * <p>Operation method.</p>
                     */
                    std::string m_operate;
                    bool m_operateHasBeenSet;

                    /**
                     * <p>Key.</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Value.</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERPARAMREWRITERULE_H_

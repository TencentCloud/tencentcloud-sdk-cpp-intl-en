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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTCONTAINERESCAPE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTCONTAINERESCAPE_H_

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
                * Container escape allowlist rule (ContentType=container_escape): process path + process command line. The command line is required and only the allow action is supported.
                */
                class RuleContentContainerEscape : public AbstractModel
                {
                public:
                    RuleContentContainerEscape();
                    ~RuleContentContainerEscape() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Process path (regular expression, optional).</p>
                     * @return ProcessPath <p>Process path (regular expression, optional).</p>
                     * 
                     */
                    std::string GetProcessPath() const;

                    /**
                     * 设置<p>Process path (regular expression, optional).</p>
                     * @param _processPath <p>Process path (regular expression, optional).</p>
                     * 
                     */
                    void SetProcessPath(const std::string& _processPath);

                    /**
                     * 判断参数 ProcessPath 是否已赋值
                     * @return ProcessPath 是否已赋值
                     * 
                     */
                    bool ProcessPathHasBeenSet() const;

                    /**
                     * 获取<p>Process command line (regular expression, required).</p>
                     * @return CmdLine <p>Process command line (regular expression, required).</p>
                     * 
                     */
                    std::string GetCmdLine() const;

                    /**
                     * 设置<p>Process command line (regular expression, required).</p>
                     * @param _cmdLine <p>Process command line (regular expression, required).</p>
                     * 
                     */
                    void SetCmdLine(const std::string& _cmdLine);

                    /**
                     * 判断参数 CmdLine 是否已赋值
                     * @return CmdLine 是否已赋值
                     * 
                     */
                    bool CmdLineHasBeenSet() const;

                private:

                    /**
                     * <p>Process path (regular expression, optional).</p>
                     */
                    std::string m_processPath;
                    bool m_processPathHasBeenSet;

                    /**
                     * <p>Process command line (regular expression, required).</p>
                     */
                    std::string m_cmdLine;
                    bool m_cmdLineHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTCONTAINERESCAPE_H_

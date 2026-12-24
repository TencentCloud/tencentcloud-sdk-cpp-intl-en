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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLIMPORTRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLIMPORTRESULT_H_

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
                * Import result of MCP Tools.
                */
                class CNAPIGwMCPToolImportResult : public AbstractModel
                {
                public:
                    CNAPIGwMCPToolImportResult();
                    ~CNAPIGwMCPToolImportResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Reason for the import failure.</p>
                     * @return FailedMessage <p>Reason for the import failure.</p>
                     * 
                     */
                    std::string GetFailedMessage() const;

                    /**
                     * 设置<p>Reason for the import failure.</p>
                     * @param _failedMessage <p>Reason for the import failure.</p>
                     * 
                     */
                    void SetFailedMessage(const std::string& _failedMessage);

                    /**
                     * 判断参数 FailedMessage 是否已赋值
                     * @return FailedMessage 是否已赋值
                     * 
                     */
                    bool FailedMessageHasBeenSet() const;

                    /**
                     * 获取<p>Request method.</p>
                     * @return Method <p>Request method.</p>
                     * 
                     */
                    std::string GetMethod() const;

                    /**
                     * 设置<p>Request method.</p>
                     * @param _method <p>Request method.</p>
                     * 
                     */
                    void SetMethod(const std::string& _method);

                    /**
                     * 判断参数 Method 是否已赋值
                     * @return Method 是否已赋值
                     * 
                     */
                    bool MethodHasBeenSet() const;

                    /**
                     * 获取<p>MCP Tool name.</p>
                     * @return Name <p>MCP Tool name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>MCP Tool name.</p>
                     * @param _name <p>MCP Tool name.</p>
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
                     * 获取<p>Request path of the MCP Tool.</p>
                     * @return Path <p>Request path of the MCP Tool.</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Request path of the MCP Tool.</p>
                     * @param _path <p>Request path of the MCP Tool.</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>Import result.</p><p>Enumeration values:</p><ul><li>Waiting: Pending import</li><li>Success: Imported successfully</li><li>Failed: Failed to import</li></ul>
                     * @return Status <p>Import result.</p><p>Enumeration values:</p><ul><li>Waiting: Pending import</li><li>Success: Imported successfully</li><li>Failed: Failed to import</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Import result.</p><p>Enumeration values:</p><ul><li>Waiting: Pending import</li><li>Success: Imported successfully</li><li>Failed: Failed to import</li></ul>
                     * @param _status <p>Import result.</p><p>Enumeration values:</p><ul><li>Waiting: Pending import</li><li>Success: Imported successfully</li><li>Failed: Failed to import</li></ul>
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
                     * 获取<p>Full backend address of the Tool of the virtual MCP Server.</p>
                     * @return UpstreamUrl <p>Full backend address of the Tool of the virtual MCP Server.</p>
                     * 
                     */
                    std::string GetUpstreamUrl() const;

                    /**
                     * 设置<p>Full backend address of the Tool of the virtual MCP Server.</p>
                     * @param _upstreamUrl <p>Full backend address of the Tool of the virtual MCP Server.</p>
                     * 
                     */
                    void SetUpstreamUrl(const std::string& _upstreamUrl);

                    /**
                     * 判断参数 UpstreamUrl 是否已赋值
                     * @return UpstreamUrl 是否已赋值
                     * 
                     */
                    bool UpstreamUrlHasBeenSet() const;

                private:

                    /**
                     * <p>Reason for the import failure.</p>
                     */
                    std::string m_failedMessage;
                    bool m_failedMessageHasBeenSet;

                    /**
                     * <p>Request method.</p>
                     */
                    std::string m_method;
                    bool m_methodHasBeenSet;

                    /**
                     * <p>MCP Tool name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Request path of the MCP Tool.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Import result.</p><p>Enumeration values:</p><ul><li>Waiting: Pending import</li><li>Success: Imported successfully</li><li>Failed: Failed to import</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Full backend address of the Tool of the virtual MCP Server.</p>
                     */
                    std::string m_upstreamUrl;
                    bool m_upstreamUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLIMPORTRESULT_H_

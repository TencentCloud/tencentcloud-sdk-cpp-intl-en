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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLPREVIEW_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLPREVIEW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwMCPToolParam.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Preview content of MCP tools imported through an OpenAPI file.
                */
                class CNAPIGwMCPToolPreview : public AbstractModel
                {
                public:
                    CNAPIGwMCPToolPreview();
                    ~CNAPIGwMCPToolPreview() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ContentType of MCP Tool input parameters.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>application/x-www-form-urlencoded: form format</li></ul>
                     * @return ContentType <p>ContentType of MCP Tool input parameters.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>application/x-www-form-urlencoded: form format</li></ul>
                     * 
                     */
                    std::string GetContentType() const;

                    /**
                     * 设置<p>ContentType of MCP Tool input parameters.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>application/x-www-form-urlencoded: form format</li></ul>
                     * @param _contentType <p>ContentType of MCP Tool input parameters.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>application/x-www-form-urlencoded: form format</li></ul>
                     * 
                     */
                    void SetContentType(const std::string& _contentType);

                    /**
                     * 判断参数 ContentType 是否已赋值
                     * @return ContentType 是否已赋值
                     * 
                     */
                    bool ContentTypeHasBeenSet() const;

                    /**
                     * 获取<p>Description of the MCP Tool.</p>
                     * @return Description <p>Description of the MCP Tool.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description of the MCP Tool.</p>
                     * @param _description <p>Description of the MCP Tool.</p>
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
                     * 获取<p>Parameters of the MCP Tool.</p>
                     * @return InputParams <p>Parameters of the MCP Tool.</p>
                     * 
                     */
                    std::vector<CNAPIGwMCPToolParam> GetInputParams() const;

                    /**
                     * 设置<p>Parameters of the MCP Tool.</p>
                     * @param _inputParams <p>Parameters of the MCP Tool.</p>
                     * 
                     */
                    void SetInputParams(const std::vector<CNAPIGwMCPToolParam>& _inputParams);

                    /**
                     * 判断参数 InputParams 是否已赋值
                     * @return InputParams 是否已赋值
                     * 
                     */
                    bool InputParamsHasBeenSet() const;

                    /**
                     * 获取<p>Request method of the MCP Tool.</p>
                     * @return Method <p>Request method of the MCP Tool.</p>
                     * 
                     */
                    std::string GetMethod() const;

                    /**
                     * 设置<p>Request method of the MCP Tool.</p>
                     * @param _method <p>Request method of the MCP Tool.</p>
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
                     * 获取<p>Status of the MCP Tool.</p><p>Enumeration values:</p><ul><li>Valid: importable</li><li>Invalid: not importable</li></ul>
                     * @return Status <p>Status of the MCP Tool.</p><p>Enumeration values:</p><ul><li>Valid: importable</li><li>Invalid: not importable</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Status of the MCP Tool.</p><p>Enumeration values:</p><ul><li>Valid: importable</li><li>Invalid: not importable</li></ul>
                     * @param _status <p>Status of the MCP Tool.</p><p>Enumeration values:</p><ul><li>Valid: importable</li><li>Invalid: not importable</li></ul>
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
                     * 获取<p>Reason why the import is not possible.</p>
                     * @return StatusMessage <p>Reason why the import is not possible.</p>
                     * 
                     */
                    std::string GetStatusMessage() const;

                    /**
                     * 设置<p>Reason why the import is not possible.</p>
                     * @param _statusMessage <p>Reason why the import is not possible.</p>
                     * 
                     */
                    void SetStatusMessage(const std::string& _statusMessage);

                    /**
                     * 判断参数 StatusMessage 是否已赋值
                     * @return StatusMessage 是否已赋值
                     * 
                     */
                    bool StatusMessageHasBeenSet() const;

                    /**
                     * 获取<p>Full url path of the tools of the virtual MCP Server.</p>
                     * @return UpstreamUrl <p>Full url path of the tools of the virtual MCP Server.</p>
                     * 
                     */
                    std::string GetUpstreamUrl() const;

                    /**
                     * 设置<p>Full url path of the tools of the virtual MCP Server.</p>
                     * @param _upstreamUrl <p>Full url path of the tools of the virtual MCP Server.</p>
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
                     * <p>ContentType of MCP Tool input parameters.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>application/x-www-form-urlencoded: form format</li></ul>
                     */
                    std::string m_contentType;
                    bool m_contentTypeHasBeenSet;

                    /**
                     * <p>Description of the MCP Tool.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Parameters of the MCP Tool.</p>
                     */
                    std::vector<CNAPIGwMCPToolParam> m_inputParams;
                    bool m_inputParamsHasBeenSet;

                    /**
                     * <p>Request method of the MCP Tool.</p>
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
                     * <p>Status of the MCP Tool.</p><p>Enumeration values:</p><ul><li>Valid: importable</li><li>Invalid: not importable</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Reason why the import is not possible.</p>
                     */
                    std::string m_statusMessage;
                    bool m_statusMessageHasBeenSet;

                    /**
                     * <p>Full url path of the tools of the virtual MCP Server.</p>
                     */
                    std::string m_upstreamUrl;
                    bool m_upstreamUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLPREVIEW_H_

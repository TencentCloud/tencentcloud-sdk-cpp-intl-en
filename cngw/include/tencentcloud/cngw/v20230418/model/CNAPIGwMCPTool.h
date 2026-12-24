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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOL_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwMCPToolParam.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPToolDBConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * MCP Tool information.
                */
                class CNAPIGwMCPTool : public AbstractModel
                {
                public:
                    CNAPIGwMCPTool();
                    ~CNAPIGwMCPTool() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Name.</p>
                     * @return Name <p>Name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Name.</p>
                     * @param _name <p>Name.</p>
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
                     * 获取<p>Display name.</p>
                     * @return DisplayName <p>Display name.</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>Display name.</p>
                     * @param _displayName <p>Display name.</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>Method.</p><p>Enumeration values:</p><ul><li>GET</li><li>POST</li><li>PUT</li><li>DELETE</li><li>PATCH</li></ul>
                     * @return Method <p>Method.</p><p>Enumeration values:</p><ul><li>GET</li><li>POST</li><li>PUT</li><li>DELETE</li><li>PATCH</li></ul>
                     * 
                     */
                    std::string GetMethod() const;

                    /**
                     * 设置<p>Method.</p><p>Enumeration values:</p><ul><li>GET</li><li>POST</li><li>PUT</li><li>DELETE</li><li>PATCH</li></ul>
                     * @param _method <p>Method.</p><p>Enumeration values:</p><ul><li>GET</li><li>POST</li><li>PUT</li><li>DELETE</li><li>PATCH</li></ul>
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

                    /**
                     * 获取<p>Tool id.</p>
                     * @return ToolId <p>Tool id.</p>
                     * 
                     */
                    std::string GetToolId() const;

                    /**
                     * 设置<p>Tool id.</p>
                     * @param _toolId <p>Tool id.</p>
                     * 
                     */
                    void SetToolId(const std::string& _toolId);

                    /**
                     * 判断参数 ToolId 是否已赋值
                     * @return ToolId 是否已赋值
                     * 
                     */
                    bool ToolIdHasBeenSet() const;

                    /**
                     * 获取<p>Message format.</p>
                     * @return ContentType <p>Message format.</p>
                     * 
                     */
                    std::string GetContentType() const;

                    /**
                     * 设置<p>Message format.</p>
                     * @param _contentType <p>Message format.</p>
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
                     * 获取<p>Service id.</p>
                     * @return ServiceId <p>Service id.</p>
                     * 
                     */
                    std::string GetServiceId() const;

                    /**
                     * 设置<p>Service id.</p>
                     * @param _serviceId <p>Service id.</p>
                     * 
                     */
                    void SetServiceId(const std::string& _serviceId);

                    /**
                     * 判断参数 ServiceId 是否已赋值
                     * @return ServiceId 是否已赋值
                     * 
                     */
                    bool ServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>Path.</p>
                     * @return Path <p>Path.</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Path.</p>
                     * @param _path <p>Path.</p>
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
                     * 获取<p>Parameter.</p>
                     * @return InputParams <p>Parameter.</p>
                     * 
                     */
                    std::vector<CNAPIGwMCPToolParam> GetInputParams() const;

                    /**
                     * 设置<p>Parameter.</p>
                     * @param _inputParams <p>Parameter.</p>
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
                     * 获取<p>Creation time.</p><p>Format: yyyy-MM-dd hh:mm:ss.</p>
                     * @return CreateTime <p>Creation time.</p><p>Format: yyyy-MM-dd hh:mm:ss.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p><p>Format: yyyy-MM-dd hh:mm:ss.</p>
                     * @param _createTime <p>Creation time.</p><p>Format: yyyy-MM-dd hh:mm:ss.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Update time.</p><p>Parameter format: yyyy-MM-dd hh:mm:ss</p>
                     * @return UpdateTime <p>Update time.</p><p>Parameter format: yyyy-MM-dd hh:mm:ss</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update time.</p><p>Parameter format: yyyy-MM-dd hh:mm:ss</p>
                     * @param _updateTime <p>Update time.</p><p>Parameter format: yyyy-MM-dd hh:mm:ss</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>tool status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li><li>Frozen: Frozen due to insufficient quota</li></ul>
                     * @return Status <p>tool status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li><li>Frozen: Frozen due to insufficient quota</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>tool status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li><li>Frozen: Frozen due to insufficient quota</li></ul>
                     * @param _status <p>tool status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li><li>Frozen: Frozen due to insufficient quota</li></ul>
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
                     * 获取<p>Current version number.</p>
                     * @return CurrentVersion <p>Current version number.</p>
                     * 
                     */
                    std::string GetCurrentVersion() const;

                    /**
                     * 设置<p>Current version number.</p>
                     * @param _currentVersion <p>Current version number.</p>
                     * 
                     */
                    void SetCurrentVersion(const std::string& _currentVersion);

                    /**
                     * 判断参数 CurrentVersion 是否已赋值
                     * @return CurrentVersion 是否已赋值
                     * 
                     */
                    bool CurrentVersionHasBeenSet() const;

                    /**
                     * 获取<p>Tool type.</p>
                     * @return Type <p>Tool type.</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Tool type.</p>
                     * @param _type <p>Tool type.</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Database configuration.</p>
                     * @return DatabaseConfig <p>Database configuration.</p>
                     * 
                     */
                    AIGWMCPToolDBConfig GetDatabaseConfig() const;

                    /**
                     * 设置<p>Database configuration.</p>
                     * @param _databaseConfig <p>Database configuration.</p>
                     * 
                     */
                    void SetDatabaseConfig(const AIGWMCPToolDBConfig& _databaseConfig);

                    /**
                     * 判断参数 DatabaseConfig 是否已赋值
                     * @return DatabaseConfig 是否已赋值
                     * 
                     */
                    bool DatabaseConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Display name.</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Method.</p><p>Enumeration values:</p><ul><li>GET</li><li>POST</li><li>PUT</li><li>DELETE</li><li>PATCH</li></ul>
                     */
                    std::string m_method;
                    bool m_methodHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Tool id.</p>
                     */
                    std::string m_toolId;
                    bool m_toolIdHasBeenSet;

                    /**
                     * <p>Message format.</p>
                     */
                    std::string m_contentType;
                    bool m_contentTypeHasBeenSet;

                    /**
                     * <p>Service id.</p>
                     */
                    std::string m_serviceId;
                    bool m_serviceIdHasBeenSet;

                    /**
                     * <p>Path.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Parameter.</p>
                     */
                    std::vector<CNAPIGwMCPToolParam> m_inputParams;
                    bool m_inputParamsHasBeenSet;

                    /**
                     * <p>Creation time.</p><p>Format: yyyy-MM-dd hh:mm:ss.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Update time.</p><p>Parameter format: yyyy-MM-dd hh:mm:ss</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>tool status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li><li>Frozen: Frozen due to insufficient quota</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Current version number.</p>
                     */
                    std::string m_currentVersion;
                    bool m_currentVersionHasBeenSet;

                    /**
                     * <p>Tool type.</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Database configuration.</p>
                     */
                    AIGWMCPToolDBConfig m_databaseConfig;
                    bool m_databaseConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOL_H_

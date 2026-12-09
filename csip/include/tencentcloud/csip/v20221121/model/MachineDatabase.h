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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEDATABASE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEDATABASE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MachineBaseInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Host asset fingerprint - database
                */
                class MachineDatabase : public AbstractModel
                {
                public:
                    MachineDatabase();
                    ~MachineDatabase() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>IP binding</p>
                     * @return BindIp <p>IP binding</p>
                     * 
                     */
                    std::string GetBindIp() const;

                    /**
                     * 设置<p>IP binding</p>
                     * @param _bindIp <p>IP binding</p>
                     * 
                     */
                    void SetBindIp(const std::string& _bindIp);

                    /**
                     * 判断参数 BindIp 是否已赋值
                     * @return BindIp 是否已赋值
                     * 
                     */
                    bool BindIpHasBeenSet() const;

                    /**
                     * 获取<p>Configuration file path</p>
                     * @return ConfigPath <p>Configuration file path</p>
                     * 
                     */
                    std::string GetConfigPath() const;

                    /**
                     * 设置<p>Configuration file path</p>
                     * @param _configPath <p>Configuration file path</p>
                     * 
                     */
                    void SetConfigPath(const std::string& _configPath);

                    /**
                     * 判断参数 ConfigPath 是否已赋值
                     * @return ConfigPath 是否已赋值
                     * 
                     */
                    bool ConfigPathHasBeenSet() const;

                    /**
                     * 获取<p>Data path</p>
                     * @return DataPath <p>Data path</p>
                     * 
                     */
                    std::string GetDataPath() const;

                    /**
                     * 设置<p>Data path</p>
                     * @param _dataPath <p>Data path</p>
                     * 
                     */
                    void SetDataPath(const std::string& _dataPath);

                    /**
                     * 判断参数 DataPath 是否已赋值
                     * @return DataPath 是否已赋值
                     * 
                     */
                    bool DataPathHasBeenSet() const;

                    /**
                     * 获取<p>Database ID</p>
                     * @return DatabaseId <p>Database ID</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>Database ID</p>
                     * @param _databaseId <p>Database ID</p>
                     * 
                     */
                    void SetDatabaseId(const std::string& _databaseId);

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>First collection time (Unix timestamp).</p>
                     * @return FirstTime <p>First collection time (Unix timestamp).</p>
                     * 
                     */
                    int64_t GetFirstTime() const;

                    /**
                     * 设置<p>First collection time (Unix timestamp).</p>
                     * @param _firstTime <p>First collection time (Unix timestamp).</p>
                     * 
                     */
                    void SetFirstTime(const int64_t& _firstTime);

                    /**
                     * 判断参数 FirstTime 是否已赋值
                     * @return FirstTime 是否已赋值
                     * 
                     */
                    bool FirstTimeHasBeenSet() const;

                    /**
                     * 获取<p>Associated group</p>
                     * @return GroupName <p>Associated group</p>
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置<p>Associated group</p>
                     * @param _groupName <p>Associated group</p>
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                    /**
                     * 获取<p>Whether to add</p>
                     * @return IsNew <p>Whether to add</p>
                     * 
                     */
                    int64_t GetIsNew() const;

                    /**
                     * 设置<p>Whether to add</p>
                     * @param _isNew <p>Whether to add</p>
                     * 
                     */
                    void SetIsNew(const int64_t& _isNew);

                    /**
                     * 判断参数 IsNew 是否已赋值
                     * @return IsNew 是否已赋值
                     * 
                     */
                    bool IsNewHasBeenSet() const;

                    /**
                     * 获取<p>Log file path</p>
                     * @return LogPath <p>Log file path</p>
                     * 
                     */
                    std::string GetLogPath() const;

                    /**
                     * 设置<p>Log file path</p>
                     * @param _logPath <p>Log file path</p>
                     * 
                     */
                    void SetLogPath(const std::string& _logPath);

                    /**
                     * 判断参数 LogPath 是否已赋值
                     * @return LogPath 是否已赋值
                     * 
                     */
                    bool LogPathHasBeenSet() const;

                    /**
                     * 获取<p>Host basic information</p>
                     * @return MachineInfo <p>Host basic information</p>
                     * 
                     */
                    MachineBaseInfo GetMachineInfo() const;

                    /**
                     * 设置<p>Host basic information</p>
                     * @param _machineInfo <p>Host basic information</p>
                     * 
                     */
                    void SetMachineInfo(const MachineBaseInfo& _machineInfo);

                    /**
                     * 判断参数 MachineInfo 是否已赋值
                     * @return MachineInfo 是否已赋值
                     * 
                     */
                    bool MachineInfoHasBeenSet() const;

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
                     * 获取<p>Port</p>
                     * @return Port <p>Port</p>
                     * 
                     */
                    std::string GetPort() const;

                    /**
                     * 设置<p>Port</p>
                     * @param _port <p>Port</p>
                     * 
                     */
                    void SetPort(const std::string& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                    /**
                     * 获取<p>Protocol</p>
                     * @return Proto <p>Protocol</p>
                     * 
                     */
                    std::string GetProto() const;

                    /**
                     * 设置<p>Protocol</p>
                     * @param _proto <p>Protocol</p>
                     * 
                     */
                    void SetProto(const std::string& _proto);

                    /**
                     * 判断参数 Proto 是否已赋值
                     * @return Proto 是否已赋值
                     * 
                     */
                    bool ProtoHasBeenSet() const;

                    /**
                     * 获取<p>Data update time (Unix timestamp).</p>
                     * @return UpdateTime <p>Data update time (Unix timestamp).</p>
                     * 
                     */
                    int64_t GetUpdateTime() const;

                    /**
                     * 设置<p>Data update time (Unix timestamp).</p>
                     * @param _updateTime <p>Data update time (Unix timestamp).</p>
                     * 
                     */
                    void SetUpdateTime(const int64_t& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Running user</p>
                     * @return User <p>Running user</p>
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>Running user</p>
                     * @param _user <p>Running user</p>
                     * 
                     */
                    void SetUser(const std::string& _user);

                    /**
                     * 判断参数 User 是否已赋值
                     * @return User 是否已赋值
                     * 
                     */
                    bool UserHasBeenSet() const;

                    /**
                     * 获取<p>Version.</p>
                     * @return Version <p>Version.</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>Version.</p>
                     * @param _version <p>Version.</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                private:

                    /**
                     * <p>IP binding</p>
                     */
                    std::string m_bindIp;
                    bool m_bindIpHasBeenSet;

                    /**
                     * <p>Configuration file path</p>
                     */
                    std::string m_configPath;
                    bool m_configPathHasBeenSet;

                    /**
                     * <p>Data path</p>
                     */
                    std::string m_dataPath;
                    bool m_dataPathHasBeenSet;

                    /**
                     * <p>Database ID</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>First collection time (Unix timestamp).</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>Associated group</p>
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                    /**
                     * <p>Whether to add</p>
                     */
                    int64_t m_isNew;
                    bool m_isNewHasBeenSet;

                    /**
                     * <p>Log file path</p>
                     */
                    std::string m_logPath;
                    bool m_logPathHasBeenSet;

                    /**
                     * <p>Host basic information</p>
                     */
                    MachineBaseInfo m_machineInfo;
                    bool m_machineInfoHasBeenSet;

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Port</p>
                     */
                    std::string m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>Protocol</p>
                     */
                    std::string m_proto;
                    bool m_protoHasBeenSet;

                    /**
                     * <p>Data update time (Unix timestamp).</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Running user</p>
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>Version.</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEDATABASE_H_

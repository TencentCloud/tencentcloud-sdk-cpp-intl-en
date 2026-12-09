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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBSERVICE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBSERVICE_H_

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
                * Host asset fingerprint - Web service
                */
                class MachineWebService : public AbstractModel
                {
                public:
                    MachineWebService();
                    ~MachineWebService() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Binary path</p>
                     * @return BinPath <p>Binary path</p>
                     * 
                     */
                    std::string GetBinPath() const;

                    /**
                     * 设置<p>Binary path</p>
                     * @param _binPath <p>Binary path</p>
                     * 
                     */
                    void SetBinPath(const std::string& _binPath);

                    /**
                     * 判断参数 BinPath 是否已赋值
                     * @return BinPath 是否已赋值
                     * 
                     */
                    bool BinPathHasBeenSet() const;

                    /**
                     * 获取<p>Configuration path</p>
                     * @return ConfigPath <p>Configuration path</p>
                     * 
                     */
                    std::string GetConfigPath() const;

                    /**
                     * 设置<p>Configuration path</p>
                     * @param _configPath <p>Configuration path</p>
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
                     * 获取<p>Web service ID</p>
                     * @return Id <p>Web service ID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Web service ID</p>
                     * @param _id <p>Web service ID</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Installation path.</p>
                     * @return InstallPath <p>Installation path.</p>
                     * 
                     */
                    std::string GetInstallPath() const;

                    /**
                     * 设置<p>Installation path.</p>
                     * @param _installPath <p>Installation path.</p>
                     * 
                     */
                    void SetInstallPath(const std::string& _installPath);

                    /**
                     * 判断参数 InstallPath 是否已赋值
                     * @return InstallPath 是否已赋值
                     * 
                     */
                    bool InstallPathHasBeenSet() const;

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
                     * 获取<p>Number of associated processes</p>
                     * @return ProcessCount <p>Number of associated processes</p>
                     * 
                     */
                    int64_t GetProcessCount() const;

                    /**
                     * 设置<p>Number of associated processes</p>
                     * @param _processCount <p>Number of associated processes</p>
                     * 
                     */
                    void SetProcessCount(const int64_t& _processCount);

                    /**
                     * 判断参数 ProcessCount 是否已赋值
                     * @return ProcessCount 是否已赋值
                     * 
                     */
                    bool ProcessCountHasBeenSet() const;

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
                     * 获取<p>User</p>
                     * @return User <p>User</p>
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>User</p>
                     * @param _user <p>User</p>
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
                     * <p>Binary path</p>
                     */
                    std::string m_binPath;
                    bool m_binPathHasBeenSet;

                    /**
                     * <p>Configuration path</p>
                     */
                    std::string m_configPath;
                    bool m_configPathHasBeenSet;

                    /**
                     * <p>First collection time (Unix timestamp).</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>Web service ID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Installation path.</p>
                     */
                    std::string m_installPath;
                    bool m_installPathHasBeenSet;

                    /**
                     * <p>Whether to add</p>
                     */
                    int64_t m_isNew;
                    bool m_isNewHasBeenSet;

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
                     * <p>Number of associated processes</p>
                     */
                    int64_t m_processCount;
                    bool m_processCountHasBeenSet;

                    /**
                     * <p>Data update time (Unix timestamp).</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>User</p>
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

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBSERVICE_H_

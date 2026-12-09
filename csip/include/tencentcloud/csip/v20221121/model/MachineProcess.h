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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPROCESS_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPROCESS_H_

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
                * Host asset fingerprint - process
                */
                class MachineProcess : public AbstractModel
                {
                public:
                    MachineProcess();
                    ~MachineProcess() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Process description</p>
                     * @return Desc <p>Process description</p>
                     * 
                     */
                    std::string GetDesc() const;

                    /**
                     * 设置<p>Process description</p>
                     * @param _desc <p>Process description</p>
                     * 
                     */
                    void SetDesc(const std::string& _desc);

                    /**
                     * 判断参数 Desc 是否已赋值
                     * @return Desc 是否已赋值
                     * 
                     */
                    bool DescHasBeenSet() const;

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
                     * 获取<p>Digital signature. Parameter value: 0 - none, 1 - present</p>
                     * @return HasSign <p>Digital signature. Parameter value: 0 - none, 1 - present</p>
                     * 
                     */
                    int64_t GetHasSign() const;

                    /**
                     * 设置<p>Digital signature. Parameter value: 0 - none, 1 - present</p>
                     * @param _hasSign <p>Digital signature. Parameter value: 0 - none, 1 - present</p>
                     * 
                     */
                    void SetHasSign(const int64_t& _hasSign);

                    /**
                     * 判断参数 HasSign 是否已赋值
                     * @return HasSign 是否已赋值
                     * 
                     */
                    bool HasSignHasBeenSet() const;

                    /**
                     * 获取<p>Whether to install via a package. Valid values: 0 (no) and 1 (yes).</p>
                     * @return InstallByPackage <p>Whether to install via a package. Valid values: 0 (no) and 1 (yes).</p>
                     * 
                     */
                    int64_t GetInstallByPackage() const;

                    /**
                     * 设置<p>Whether to install via a package. Valid values: 0 (no) and 1 (yes).</p>
                     * @param _installByPackage <p>Whether to install via a package. Valid values: 0 (no) and 1 (yes).</p>
                     * 
                     */
                    void SetInstallByPackage(const int64_t& _installByPackage);

                    /**
                     * 判断参数 InstallByPackage 是否已赋值
                     * @return InstallByPackage 是否已赋值
                     * 
                     */
                    bool InstallByPackageHasBeenSet() const;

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
                     * 获取<p>Process MD5</p>
                     * @return Md5 <p>Process MD5</p>
                     * 
                     */
                    std::string GetMd5() const;

                    /**
                     * 设置<p>Process MD5</p>
                     * @param _md5 <p>Process MD5</p>
                     * 
                     */
                    void SetMd5(const std::string& _md5);

                    /**
                     * 判断参数 Md5 是否已赋值
                     * @return Md5 是否已赋值
                     * 
                     */
                    bool Md5HasBeenSet() const;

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
                     * 获取<p>Software package name</p>
                     * @return PackageName <p>Software package name</p>
                     * 
                     */
                    std::string GetPackageName() const;

                    /**
                     * 设置<p>Software package name</p>
                     * @param _packageName <p>Software package name</p>
                     * 
                     */
                    void SetPackageName(const std::string& _packageName);

                    /**
                     * 判断参数 PackageName 是否已赋值
                     * @return PackageName 是否已赋值
                     * 
                     */
                    bool PackageNameHasBeenSet() const;

                    /**
                     * 获取<p>Startup parameter</p>
                     * @return Param <p>Startup parameter</p>
                     * 
                     */
                    std::string GetParam() const;

                    /**
                     * 设置<p>Startup parameter</p>
                     * @param _param <p>Startup parameter</p>
                     * 
                     */
                    void SetParam(const std::string& _param);

                    /**
                     * 判断参数 Param 是否已赋值
                     * @return Param 是否已赋值
                     * 
                     */
                    bool ParamHasBeenSet() const;

                    /**
                     * 获取<p>Parent process name</p>
                     * @return ParentProcessName <p>Parent process name</p>
                     * 
                     */
                    std::string GetParentProcessName() const;

                    /**
                     * 设置<p>Parent process name</p>
                     * @param _parentProcessName <p>Parent process name</p>
                     * 
                     */
                    void SetParentProcessName(const std::string& _parentProcessName);

                    /**
                     * 判断参数 ParentProcessName 是否已赋值
                     * @return ParentProcessName 是否已赋值
                     * 
                     */
                    bool ParentProcessNameHasBeenSet() const;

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
                     * 获取<p>Process ID</p>
                     * @return Pid <p>Process ID</p>
                     * 
                     */
                    std::string GetPid() const;

                    /**
                     * 设置<p>Process ID</p>
                     * @param _pid <p>Process ID</p>
                     * 
                     */
                    void SetPid(const std::string& _pid);

                    /**
                     * 判断参数 Pid 是否已赋值
                     * @return Pid 是否已赋值
                     * 
                     */
                    bool PidHasBeenSet() const;

                    /**
                     * 获取<p>Parent process PID</p>
                     * @return Ppid <p>Parent process PID</p>
                     * 
                     */
                    std::string GetPpid() const;

                    /**
                     * 设置<p>Parent process PID</p>
                     * @param _ppid <p>Parent process PID</p>
                     * 
                     */
                    void SetPpid(const std::string& _ppid);

                    /**
                     * 判断参数 Ppid 是否已赋值
                     * @return Ppid 是否已赋值
                     * 
                     */
                    bool PpidHasBeenSet() const;

                    /**
                     * 获取<p>Startup time (Unix timestamp).</p>
                     * @return StartTime <p>Startup time (Unix timestamp).</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>Startup time (Unix timestamp).</p>
                     * @param _startTime <p>Startup time (Unix timestamp).</p>
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>TTY</p>
                     * @return Tty <p>TTY</p>
                     * 
                     */
                    std::string GetTty() const;

                    /**
                     * 设置<p>TTY</p>
                     * @param _tty <p>TTY</p>
                     * 
                     */
                    void SetTty(const std::string& _tty);

                    /**
                     * 判断参数 Tty 是否已赋值
                     * @return Tty 是否已赋值
                     * 
                     */
                    bool TtyHasBeenSet() const;

                    /**
                     * 获取<p>Process status</p>
                     * @return Type <p>Process status</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Process status</p>
                     * @param _type <p>Process status</p>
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
                     * 获取<p>Data update time (Unix timestamp)</p>
                     * @return UpdateTime <p>Data update time (Unix timestamp)</p>
                     * 
                     */
                    int64_t GetUpdateTime() const;

                    /**
                     * 设置<p>Data update time (Unix timestamp)</p>
                     * @param _updateTime <p>Data update time (Unix timestamp)</p>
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
                     * <p>Process description</p>
                     */
                    std::string m_desc;
                    bool m_descHasBeenSet;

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
                     * <p>Digital signature. Parameter value: 0 - none, 1 - present</p>
                     */
                    int64_t m_hasSign;
                    bool m_hasSignHasBeenSet;

                    /**
                     * <p>Whether to install via a package. Valid values: 0 (no) and 1 (yes).</p>
                     */
                    int64_t m_installByPackage;
                    bool m_installByPackageHasBeenSet;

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
                     * <p>Process MD5</p>
                     */
                    std::string m_md5;
                    bool m_md5HasBeenSet;

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Software package name</p>
                     */
                    std::string m_packageName;
                    bool m_packageNameHasBeenSet;

                    /**
                     * <p>Startup parameter</p>
                     */
                    std::string m_param;
                    bool m_paramHasBeenSet;

                    /**
                     * <p>Parent process name</p>
                     */
                    std::string m_parentProcessName;
                    bool m_parentProcessNameHasBeenSet;

                    /**
                     * <p>Path.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Process ID</p>
                     */
                    std::string m_pid;
                    bool m_pidHasBeenSet;

                    /**
                     * <p>Parent process PID</p>
                     */
                    std::string m_ppid;
                    bool m_ppidHasBeenSet;

                    /**
                     * <p>Startup time (Unix timestamp).</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>TTY</p>
                     */
                    std::string m_tty;
                    bool m_ttyHasBeenSet;

                    /**
                     * <p>Process status</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Data update time (Unix timestamp)</p>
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

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPROCESS_H_

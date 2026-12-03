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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPORT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPORT_H_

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
                * Host asset fingerprint - Port
                */
                class MachinePort : public AbstractModel
                {
                public:
                    MachinePort();
                    ~MachinePort() = default;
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
                     * 获取<p>Startup parameters</p>
                     * @return Param <p>Startup parameters</p>
                     * 
                     */
                    std::string GetParam() const;

                    /**
                     * 设置<p>Startup parameters</p>
                     * @param _param <p>Startup parameters</p>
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
                     * 获取<p>Parent process name.</p>
                     * @return ParentProcessName <p>Parent process name.</p>
                     * 
                     */
                    std::string GetParentProcessName() const;

                    /**
                     * 设置<p>Parent process name.</p>
                     * @param _parentProcessName <p>Parent process name.</p>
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
                     * 获取<p>Port.</p>
                     * @return Port <p>Port.</p>
                     * 
                     */
                    std::string GetPort() const;

                    /**
                     * 设置<p>Port.</p>
                     * @param _port <p>Port.</p>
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
                     * 获取<p>Parent process PID.</p>
                     * @return Ppid <p>Parent process PID.</p>
                     * 
                     */
                    std::string GetPpid() const;

                    /**
                     * 设置<p>Parent process PID.</p>
                     * @param _ppid <p>Parent process PID.</p>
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
                     * 获取<p>Process name.</p>
                     * @return ProcessName <p>Process name.</p>
                     * 
                     */
                    std::string GetProcessName() const;

                    /**
                     * 设置<p>Process name.</p>
                     * @param _processName <p>Process name.</p>
                     * 
                     */
                    void SetProcessName(const std::string& _processName);

                    /**
                     * 判断参数 ProcessName 是否已赋值
                     * @return ProcessName 是否已赋值
                     * 
                     */
                    bool ProcessNameHasBeenSet() const;

                    /**
                     * 获取<p>Process path.</p>
                     * @return ProcessPath <p>Process path.</p>
                     * 
                     */
                    std::string GetProcessPath() const;

                    /**
                     * 设置<p>Process path.</p>
                     * @param _processPath <p>Process path.</p>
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
                     * 获取<p>Process version</p>
                     * @return ProcessVersion <p>Process version</p>
                     * 
                     */
                    std::string GetProcessVersion() const;

                    /**
                     * 设置<p>Process version</p>
                     * @param _processVersion <p>Process version</p>
                     * 
                     */
                    void SetProcessVersion(const std::string& _processVersion);

                    /**
                     * 判断参数 ProcessVersion 是否已赋值
                     * @return ProcessVersion 是否已赋值
                     * 
                     */
                    bool ProcessVersionHasBeenSet() const;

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
                     * @return Teletype <p>TTY</p>
                     * 
                     */
                    std::string GetTeletype() const;

                    /**
                     * 设置<p>TTY</p>
                     * @param _teletype <p>TTY</p>
                     * 
                     */
                    void SetTeletype(const std::string& _teletype);

                    /**
                     * 判断参数 Teletype 是否已赋值
                     * @return Teletype 是否已赋值
                     * 
                     */
                    bool TeletypeHasBeenSet() const;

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

                private:

                    /**
                     * <p>IP binding</p>
                     */
                    std::string m_bindIp;
                    bool m_bindIpHasBeenSet;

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
                     * <p>Startup parameters</p>
                     */
                    std::string m_param;
                    bool m_paramHasBeenSet;

                    /**
                     * <p>Parent process name.</p>
                     */
                    std::string m_parentProcessName;
                    bool m_parentProcessNameHasBeenSet;

                    /**
                     * <p>Process ID</p>
                     */
                    std::string m_pid;
                    bool m_pidHasBeenSet;

                    /**
                     * <p>Port.</p>
                     */
                    std::string m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>Parent process PID.</p>
                     */
                    std::string m_ppid;
                    bool m_ppidHasBeenSet;

                    /**
                     * <p>Process name.</p>
                     */
                    std::string m_processName;
                    bool m_processNameHasBeenSet;

                    /**
                     * <p>Process path.</p>
                     */
                    std::string m_processPath;
                    bool m_processPathHasBeenSet;

                    /**
                     * <p>Process version</p>
                     */
                    std::string m_processVersion;
                    bool m_processVersionHasBeenSet;

                    /**
                     * <p>Protocol</p>
                     */
                    std::string m_proto;
                    bool m_protoHasBeenSet;

                    /**
                     * <p>Startup time (Unix timestamp).</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>TTY</p>
                     */
                    std::string m_teletype;
                    bool m_teletypeHasBeenSet;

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

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPORT_H_

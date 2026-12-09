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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBLOCATION_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBLOCATION_H_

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
                * Host asset fingerprint - Web sites
                */
                class MachineWebLocation : public AbstractModel
                {
                public:
                    MachineWebLocation();
                    ~MachineWebLocation() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Startup command.</p>
                     * @return Command <p>Startup command.</p>
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 设置<p>Startup command.</p>
                     * @param _command <p>Startup command.</p>
                     * 
                     */
                    void SetCommand(const std::string& _command);

                    /**
                     * 判断参数 Command 是否已赋值
                     * @return Command 是否已赋值
                     * 
                     */
                    bool CommandHasBeenSet() const;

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
                     * 获取<p>IP binding</p>
                     * @return Ip <p>IP binding</p>
                     * 
                     */
                    std::string GetIp() const;

                    /**
                     * 设置<p>IP binding</p>
                     * @param _ip <p>IP binding</p>
                     * 
                     */
                    void SetIp(const std::string& _ip);

                    /**
                     * 判断参数 Ip 是否已赋值
                     * @return Ip 是否已赋值
                     * 
                     */
                    bool IpHasBeenSet() const;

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
                     * 获取<p>Main directory</p>
                     * @return MainPath <p>Main directory</p>
                     * 
                     */
                    std::string GetMainPath() const;

                    /**
                     * 设置<p>Main directory</p>
                     * @param _mainPath <p>Main directory</p>
                     * 
                     */
                    void SetMainPath(const std::string& _mainPath);

                    /**
                     * 判断参数 MainPath 是否已赋值
                     * @return MainPath 是否已赋值
                     * 
                     */
                    bool MainPathHasBeenSet() const;

                    /**
                     * 获取<p>Home directory owner</p>
                     * @return MainPathOwner <p>Home directory owner</p>
                     * 
                     */
                    std::string GetMainPathOwner() const;

                    /**
                     * 设置<p>Home directory owner</p>
                     * @param _mainPathOwner <p>Home directory owner</p>
                     * 
                     */
                    void SetMainPathOwner(const std::string& _mainPathOwner);

                    /**
                     * 判断参数 MainPathOwner 是否已赋值
                     * @return MainPathOwner 是否已赋值
                     * 
                     */
                    bool MainPathOwnerHasBeenSet() const;

                    /**
                     * 获取<p>Domain name</p>
                     * @return Name <p>Domain name</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Domain name</p>
                     * @param _name <p>Domain name</p>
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
                     * 获取<p>Number of paths</p>
                     * @return PathCount <p>Number of paths</p>
                     * 
                     */
                    int64_t GetPathCount() const;

                    /**
                     * 设置<p>Number of paths</p>
                     * @param _pathCount <p>Number of paths</p>
                     * 
                     */
                    void SetPathCount(const int64_t& _pathCount);

                    /**
                     * 判断参数 PathCount 是否已赋值
                     * @return PathCount 是否已赋值
                     * 
                     */
                    bool PathCountHasBeenSet() const;

                    /**
                     * 获取<p>Owner permissions</p>
                     * @return Permission <p>Owner permissions</p>
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置<p>Owner permissions</p>
                     * @param _permission <p>Owner permissions</p>
                     * 
                     */
                    void SetPermission(const std::string& _permission);

                    /**
                     * 判断参数 Permission 是否已赋值
                     * @return Permission 是否已赋值
                     * 
                     */
                    bool PermissionHasBeenSet() const;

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
                     * 获取<p>Security module status. Value: 0: not enabled; 1: enabled; 999: null (nginx only)</p>
                     * @return SafeStatus <p>Security module status. Value: 0: not enabled; 1: enabled; 999: null (nginx only)</p>
                     * 
                     */
                    int64_t GetSafeStatus() const;

                    /**
                     * 设置<p>Security module status. Value: 0: not enabled; 1: enabled; 999: null (nginx only)</p>
                     * @param _safeStatus <p>Security module status. Value: 0: not enabled; 1: enabled; 999: null (nginx only)</p>
                     * 
                     */
                    void SetSafeStatus(const int64_t& _safeStatus);

                    /**
                     * 判断参数 SafeStatus 是否已赋值
                     * @return SafeStatus 是否已赋值
                     * 
                     */
                    bool SafeStatusHasBeenSet() const;

                    /**
                     * 获取<p>Service type</p>
                     * @return ServiceType <p>Service type</p>
                     * 
                     */
                    std::string GetServiceType() const;

                    /**
                     * 设置<p>Service type</p>
                     * @param _serviceType <p>Service type</p>
                     * 
                     */
                    void SetServiceType(const std::string& _serviceType);

                    /**
                     * 判断参数 ServiceType 是否已赋值
                     * @return ServiceType 是否已赋值
                     * 
                     */
                    bool ServiceTypeHasBeenSet() const;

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
                     * 获取<p>Running user.</p>
                     * @return User <p>Running user.</p>
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>Running user.</p>
                     * @param _user <p>Running user.</p>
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
                     * 获取<p>Web site ID</p>
                     * @return WebId <p>Web site ID</p>
                     * 
                     */
                    std::string GetWebId() const;

                    /**
                     * 设置<p>Web site ID</p>
                     * @param _webId <p>Web site ID</p>
                     * 
                     */
                    void SetWebId(const std::string& _webId);

                    /**
                     * 判断参数 WebId 是否已赋值
                     * @return WebId 是否已赋值
                     * 
                     */
                    bool WebIdHasBeenSet() const;

                private:

                    /**
                     * <p>Startup command.</p>
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>First collection time (Unix timestamp).</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>IP binding</p>
                     */
                    std::string m_ip;
                    bool m_ipHasBeenSet;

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
                     * <p>Main directory</p>
                     */
                    std::string m_mainPath;
                    bool m_mainPathHasBeenSet;

                    /**
                     * <p>Home directory owner</p>
                     */
                    std::string m_mainPathOwner;
                    bool m_mainPathOwnerHasBeenSet;

                    /**
                     * <p>Domain name</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Number of paths</p>
                     */
                    int64_t m_pathCount;
                    bool m_pathCountHasBeenSet;

                    /**
                     * <p>Owner permissions</p>
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                    /**
                     * <p>Port.</p>
                     */
                    std::string m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>Protocol</p>
                     */
                    std::string m_proto;
                    bool m_protoHasBeenSet;

                    /**
                     * <p>Security module status. Value: 0: not enabled; 1: enabled; 999: null (nginx only)</p>
                     */
                    int64_t m_safeStatus;
                    bool m_safeStatusHasBeenSet;

                    /**
                     * <p>Service type</p>
                     */
                    std::string m_serviceType;
                    bool m_serviceTypeHasBeenSet;

                    /**
                     * <p>Data update time (Unix timestamp).</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Running user.</p>
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>Web site ID</p>
                     */
                    std::string m_webId;
                    bool m_webIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBLOCATION_H_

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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEUSER_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEUSER_H_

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
                * Host asset fingerprint - Account
                */
                class MachineUser : public AbstractModel
                {
                public:
                    MachineUser();
                    ~MachineUser() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>GID</p>
                     * @return Gid <p>GID</p>
                     * 
                     */
                    std::string GetGid() const;

                    /**
                     * 设置<p>GID</p>
                     * @param _gid <p>GID</p>
                     * 
                     */
                    void SetGid(const std::string& _gid);

                    /**
                     * 判断参数 Gid 是否已赋值
                     * @return Gid 是否已赋值
                     * 
                     */
                    bool GidHasBeenSet() const;

                    /**
                     * 获取<p>Home Directory</p>
                     * @return HomePath <p>Home Directory</p>
                     * 
                     */
                    std::string GetHomePath() const;

                    /**
                     * 设置<p>Home Directory</p>
                     * @param _homePath <p>Home Directory</p>
                     * 
                     */
                    void SetHomePath(const std::string& _homePath);

                    /**
                     * 判断参数 HomePath 是否已赋值
                     * @return HomePath 是否已赋值
                     * 
                     */
                    bool HomePathHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is a domain account</p>
                     * @return IsDomain <p>Whether it is a domain account</p>
                     * 
                     */
                    int64_t GetIsDomain() const;

                    /**
                     * 设置<p>Whether it is a domain account</p>
                     * @param _isDomain <p>Whether it is a domain account</p>
                     * 
                     */
                    void SetIsDomain(const int64_t& _isDomain);

                    /**
                     * 判断参数 IsDomain 是否已赋值
                     * @return IsDomain 是否已赋值
                     * 
                     */
                    bool IsDomainHasBeenSet() const;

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
                     * 获取<p>Whether it is root</p>
                     * @return IsRoot <p>Whether it is root</p>
                     * 
                     */
                    int64_t GetIsRoot() const;

                    /**
                     * 设置<p>Whether it is root</p>
                     * @param _isRoot <p>Whether it is root</p>
                     * 
                     */
                    void SetIsRoot(const int64_t& _isRoot);

                    /**
                     * 判断参数 IsRoot 是否已赋值
                     * @return IsRoot 是否已赋值
                     * 
                     */
                    bool IsRootHasBeenSet() const;

                    /**
                     * 获取<p>Whether SSH remote login is allowed</p>
                     * @return IsSshLogin <p>Whether SSH remote login is allowed</p>
                     * 
                     */
                    int64_t GetIsSshLogin() const;

                    /**
                     * 设置<p>Whether SSH remote login is allowed</p>
                     * @param _isSshLogin <p>Whether SSH remote login is allowed</p>
                     * 
                     */
                    void SetIsSshLogin(const int64_t& _isSshLogin);

                    /**
                     * 判断参数 IsSshLogin 是否已赋值
                     * @return IsSshLogin 是否已赋值
                     * 
                     */
                    bool IsSshLoginHasBeenSet() const;

                    /**
                     * 获取<p>Whether there is sudo permission.</p>
                     * @return IsSudo <p>Whether there is sudo permission.</p>
                     * 
                     */
                    int64_t GetIsSudo() const;

                    /**
                     * 设置<p>Whether there is sudo permission.</p>
                     * @param _isSudo <p>Whether there is sudo permission.</p>
                     * 
                     */
                    void SetIsSudo(const int64_t& _isSudo);

                    /**
                     * 判断参数 IsSudo 是否已赋值
                     * @return IsSudo 是否已赋值
                     * 
                     */
                    bool IsSudoHasBeenSet() const;

                    /**
                     * 获取<p>Latest login time (Unix timestamp).</p>
                     * @return LastLoginTime <p>Latest login time (Unix timestamp).</p>
                     * 
                     */
                    int64_t GetLastLoginTime() const;

                    /**
                     * 设置<p>Latest login time (Unix timestamp).</p>
                     * @param _lastLoginTime <p>Latest login time (Unix timestamp).</p>
                     * 
                     */
                    void SetLastLoginTime(const int64_t& _lastLoginTime);

                    /**
                     * 判断参数 LastLoginTime 是否已赋值
                     * @return LastLoginTime 是否已赋值
                     * 
                     */
                    bool LastLoginTimeHasBeenSet() const;

                    /**
                     * 获取<p>Login method.</p>
                     * @return LoginType <p>Login method.</p>
                     * 
                     */
                    std::string GetLoginType() const;

                    /**
                     * 设置<p>Login method.</p>
                     * @param _loginType <p>Login method.</p>
                     * 
                     */
                    void SetLoginType(const std::string& _loginType);

                    /**
                     * 判断参数 LoginType 是否已赋值
                     * @return LoginType 是否已赋值
                     * 
                     */
                    bool LoginTypeHasBeenSet() const;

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
                     * 获取<p>Password modification time.</p>
                     * @return PasswordChangeTime <p>Password modification time.</p>
                     * 
                     */
                    std::string GetPasswordChangeTime() const;

                    /**
                     * 设置<p>Password modification time.</p>
                     * @param _passwordChangeTime <p>Password modification time.</p>
                     * 
                     */
                    void SetPasswordChangeTime(const std::string& _passwordChangeTime);

                    /**
                     * 判断参数 PasswordChangeTime 是否已赋值
                     * @return PasswordChangeTime 是否已赋值
                     * 
                     */
                    bool PasswordChangeTimeHasBeenSet() const;

                    /**
                     * 获取<p>Password expiration time.</p>
                     * @return PasswordDueTime <p>Password expiration time.</p>
                     * 
                     */
                    std::string GetPasswordDueTime() const;

                    /**
                     * 设置<p>Password expiration time.</p>
                     * @param _passwordDueTime <p>Password expiration time.</p>
                     * 
                     */
                    void SetPasswordDueTime(const std::string& _passwordDueTime);

                    /**
                     * 判断参数 PasswordDueTime 是否已赋值
                     * @return PasswordDueTime 是否已赋值
                     * 
                     */
                    bool PasswordDueTimeHasBeenSet() const;

                    /**
                     * 获取<p>Password lockout time (days).</p>
                     * @return PasswordLockDays <p>Password lockout time (days).</p>
                     * 
                     */
                    int64_t GetPasswordLockDays() const;

                    /**
                     * 设置<p>Password lockout time (days).</p>
                     * @param _passwordLockDays <p>Password lockout time (days).</p>
                     * 
                     */
                    void SetPasswordLockDays(const int64_t& _passwordLockDays);

                    /**
                     * 判断参数 PasswordLockDays 是否已赋值
                     * @return PasswordLockDays 是否已赋值
                     * 
                     */
                    bool PasswordLockDaysHasBeenSet() const;

                    /**
                     * 获取<p>Password status</p>
                     * @return PasswordStatus <p>Password status</p>
                     * 
                     */
                    int64_t GetPasswordStatus() const;

                    /**
                     * 设置<p>Password status</p>
                     * @param _passwordStatus <p>Password status</p>
                     * 
                     */
                    void SetPasswordStatus(const int64_t& _passwordStatus);

                    /**
                     * 判断参数 PasswordStatus 是否已赋值
                     * @return PasswordStatus 是否已赋值
                     * 
                     */
                    bool PasswordStatusHasBeenSet() const;

                    /**
                     * 获取<p>Default shell path</p>
                     * @return Shell <p>Default shell path</p>
                     * 
                     */
                    std::string GetShell() const;

                    /**
                     * 设置<p>Default shell path</p>
                     * @param _shell <p>Default shell path</p>
                     * 
                     */
                    void SetShell(const std::string& _shell);

                    /**
                     * 判断参数 Shell 是否已赋值
                     * @return Shell 是否已赋值
                     * 
                     */
                    bool ShellHasBeenSet() const;

                    /**
                     * 获取<p>shell logon capability</p>
                     * @return ShellLoginStatus <p>shell logon capability</p>
                     * 
                     */
                    int64_t GetShellLoginStatus() const;

                    /**
                     * 设置<p>shell logon capability</p>
                     * @param _shellLoginStatus <p>shell logon capability</p>
                     * 
                     */
                    void SetShellLoginStatus(const int64_t& _shellLoginStatus);

                    /**
                     * 判断参数 ShellLoginStatus 是否已赋值
                     * @return ShellLoginStatus 是否已赋值
                     * 
                     */
                    bool ShellLoginStatusHasBeenSet() const;

                    /**
                     * 获取<p>Status.</p>
                     * @return Status <p>Status.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Status.</p>
                     * @param _status <p>Status.</p>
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
                     * 获取<p>UID</p>
                     * @return Uid <p>UID</p>
                     * 
                     */
                    std::string GetUid() const;

                    /**
                     * 设置<p>UID</p>
                     * @param _uid <p>UID</p>
                     * 
                     */
                    void SetUid(const std::string& _uid);

                    /**
                     * 判断参数 Uid 是否已赋值
                     * @return Uid 是否已赋值
                     * 
                     */
                    bool UidHasBeenSet() const;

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
                     * 获取<p>Account type. Value: 0: visitor; 1: standard; 2: admin.</p>
                     * @return UserType <p>Account type. Value: 0: visitor; 1: standard; 2: admin.</p>
                     * 
                     */
                    int64_t GetUserType() const;

                    /**
                     * 设置<p>Account type. Value: 0: visitor; 1: standard; 2: admin.</p>
                     * @param _userType <p>Account type. Value: 0: visitor; 1: standard; 2: admin.</p>
                     * 
                     */
                    void SetUserType(const int64_t& _userType);

                    /**
                     * 判断参数 UserType 是否已赋值
                     * @return UserType 是否已赋值
                     * 
                     */
                    bool UserTypeHasBeenSet() const;

                private:

                    /**
                     * <p>First collection time (Unix timestamp).</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>GID</p>
                     */
                    std::string m_gid;
                    bool m_gidHasBeenSet;

                    /**
                     * <p>Home Directory</p>
                     */
                    std::string m_homePath;
                    bool m_homePathHasBeenSet;

                    /**
                     * <p>Whether it is a domain account</p>
                     */
                    int64_t m_isDomain;
                    bool m_isDomainHasBeenSet;

                    /**
                     * <p>Whether to add</p>
                     */
                    int64_t m_isNew;
                    bool m_isNewHasBeenSet;

                    /**
                     * <p>Whether it is root</p>
                     */
                    int64_t m_isRoot;
                    bool m_isRootHasBeenSet;

                    /**
                     * <p>Whether SSH remote login is allowed</p>
                     */
                    int64_t m_isSshLogin;
                    bool m_isSshLoginHasBeenSet;

                    /**
                     * <p>Whether there is sudo permission.</p>
                     */
                    int64_t m_isSudo;
                    bool m_isSudoHasBeenSet;

                    /**
                     * <p>Latest login time (Unix timestamp).</p>
                     */
                    int64_t m_lastLoginTime;
                    bool m_lastLoginTimeHasBeenSet;

                    /**
                     * <p>Login method.</p>
                     */
                    std::string m_loginType;
                    bool m_loginTypeHasBeenSet;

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
                     * <p>Password modification time.</p>
                     */
                    std::string m_passwordChangeTime;
                    bool m_passwordChangeTimeHasBeenSet;

                    /**
                     * <p>Password expiration time.</p>
                     */
                    std::string m_passwordDueTime;
                    bool m_passwordDueTimeHasBeenSet;

                    /**
                     * <p>Password lockout time (days).</p>
                     */
                    int64_t m_passwordLockDays;
                    bool m_passwordLockDaysHasBeenSet;

                    /**
                     * <p>Password status</p>
                     */
                    int64_t m_passwordStatus;
                    bool m_passwordStatusHasBeenSet;

                    /**
                     * <p>Default shell path</p>
                     */
                    std::string m_shell;
                    bool m_shellHasBeenSet;

                    /**
                     * <p>shell logon capability</p>
                     */
                    int64_t m_shellLoginStatus;
                    bool m_shellLoginStatusHasBeenSet;

                    /**
                     * <p>Status.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>UID</p>
                     */
                    std::string m_uid;
                    bool m_uidHasBeenSet;

                    /**
                     * <p>Data update time (Unix timestamp).</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Account type. Value: 0: visitor; 1: standard; 2: admin.</p>
                     */
                    int64_t m_userType;
                    bool m_userTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEUSER_H_

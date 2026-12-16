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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ADDCONSOLEUSERSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ADDCONSOLEUSERSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * AddConsoleUsers request structure.
                */
                class AddConsoleUsersRequest : public AbstractModel
                {
                public:
                    AddConsoleUsersRequest();
                    ~AddConsoleUsersRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of role IDs, which can be obtained through the ListConsoleRoles API.</p><p>Valid values:</p><ul><li>2001: Console administrator</li><li>2002: Console member</li></ul>
                     * @return RoleIds <p>List of role IDs, which can be obtained through the ListConsoleRoles API.</p><p>Valid values:</p><ul><li>2001: Console administrator</li><li>2002: Console member</li></ul>
                     * 
                     */
                    std::vector<std::string> GetRoleIds() const;

                    /**
                     * 设置<p>List of role IDs, which can be obtained through the ListConsoleRoles API.</p><p>Valid values:</p><ul><li>2001: Console administrator</li><li>2002: Console member</li></ul>
                     * @param _roleIds <p>List of role IDs, which can be obtained through the ListConsoleRoles API.</p><p>Valid values:</p><ul><li>2001: Console administrator</li><li>2002: Console member</li></ul>
                     * 
                     */
                    void SetRoleIds(const std::vector<std::string>& _roleIds);

                    /**
                     * 判断参数 RoleIds 是否已赋值
                     * @return RoleIds 是否已赋值
                     * 
                     */
                    bool RoleIdsHasBeenSet() const;

                    /**
                     * 获取<p>List of user UINs. A maximum of 100 UINs can be passed in at a time. Either this parameter or UserNames must be passed in. If both are passed in or neither is passed in, an error will be returned. Only accounts that already exist in CAM can be added.</p>
                     * @return UserUins <p>List of user UINs. A maximum of 100 UINs can be passed in at a time. Either this parameter or UserNames must be passed in. If both are passed in or neither is passed in, an error will be returned. Only accounts that already exist in CAM can be added.</p>
                     * 
                     */
                    std::vector<std::string> GetUserUins() const;

                    /**
                     * 设置<p>List of user UINs. A maximum of 100 UINs can be passed in at a time. Either this parameter or UserNames must be passed in. If both are passed in or neither is passed in, an error will be returned. Only accounts that already exist in CAM can be added.</p>
                     * @param _userUins <p>List of user UINs. A maximum of 100 UINs can be passed in at a time. Either this parameter or UserNames must be passed in. If both are passed in or neither is passed in, an error will be returned. Only accounts that already exist in CAM can be added.</p>
                     * 
                     */
                    void SetUserUins(const std::vector<std::string>& _userUins);

                    /**
                     * 判断参数 UserUins 是否已赋值
                     * @return UserUins 是否已赋值
                     * 
                     */
                    bool UserUinsHasBeenSet() const;

                    /**
                     * 获取<p>List of SSO account names for the roles to create. Either this parameter or UserUins must be passed in. If both are passed in or neither is passed in, an error will be returned.</p><p>Input limits: Letters, digits, and the characters +=,.@-_. A maximum of 64 characters.</p>
                     * @return UserNames <p>List of SSO account names for the roles to create. Either this parameter or UserUins must be passed in. If both are passed in or neither is passed in, an error will be returned.</p><p>Input limits: Letters, digits, and the characters +=,.@-_. A maximum of 64 characters.</p>
                     * 
                     */
                    std::vector<std::string> GetUserNames() const;

                    /**
                     * 设置<p>List of SSO account names for the roles to create. Either this parameter or UserUins must be passed in. If both are passed in or neither is passed in, an error will be returned.</p><p>Input limits: Letters, digits, and the characters +=,.@-_. A maximum of 64 characters.</p>
                     * @param _userNames <p>List of SSO account names for the roles to create. Either this parameter or UserUins must be passed in. If both are passed in or neither is passed in, an error will be returned.</p><p>Input limits: Letters, digits, and the characters +=,.@-_. A maximum of 64 characters.</p>
                     * 
                     */
                    void SetUserNames(const std::vector<std::string>& _userNames);

                    /**
                     * 判断参数 UserNames 是否已赋值
                     * @return UserNames 是否已赋值
                     * 
                     */
                    bool UserNamesHasBeenSet() const;

                    /**
                     * 获取<p>Cam role ID</p><p>ID of the role whose identity provider type is SAML and that supports console login. You can call the GetRole API to obtain the Role ID: https://www.tencentcloud.com/document/product/598/36221?from_cn_redirect=1</p>
                     * @return CamRoleId <p>Cam role ID</p><p>ID of the role whose identity provider type is SAML and that supports console login. You can call the GetRole API to obtain the Role ID: https://www.tencentcloud.com/document/product/598/36221?from_cn_redirect=1</p>
                     * 
                     */
                    std::string GetCamRoleId() const;

                    /**
                     * 设置<p>Cam role ID</p><p>ID of the role whose identity provider type is SAML and that supports console login. You can call the GetRole API to obtain the Role ID: https://www.tencentcloud.com/document/product/598/36221?from_cn_redirect=1</p>
                     * @param _camRoleId <p>Cam role ID</p><p>ID of the role whose identity provider type is SAML and that supports console login. You can call the GetRole API to obtain the Role ID: https://www.tencentcloud.com/document/product/598/36221?from_cn_redirect=1</p>
                     * 
                     */
                    void SetCamRoleId(const std::string& _camRoleId);

                    /**
                     * 判断参数 CamRoleId 是否已赋值
                     * @return CamRoleId 是否已赋值
                     * 
                     */
                    bool CamRoleIdHasBeenSet() const;

                private:

                    /**
                     * <p>List of role IDs, which can be obtained through the ListConsoleRoles API.</p><p>Valid values:</p><ul><li>2001: Console administrator</li><li>2002: Console member</li></ul>
                     */
                    std::vector<std::string> m_roleIds;
                    bool m_roleIdsHasBeenSet;

                    /**
                     * <p>List of user UINs. A maximum of 100 UINs can be passed in at a time. Either this parameter or UserNames must be passed in. If both are passed in or neither is passed in, an error will be returned. Only accounts that already exist in CAM can be added.</p>
                     */
                    std::vector<std::string> m_userUins;
                    bool m_userUinsHasBeenSet;

                    /**
                     * <p>List of SSO account names for the roles to create. Either this parameter or UserUins must be passed in. If both are passed in or neither is passed in, an error will be returned.</p><p>Input limits: Letters, digits, and the characters +=,.@-_. A maximum of 64 characters.</p>
                     */
                    std::vector<std::string> m_userNames;
                    bool m_userNamesHasBeenSet;

                    /**
                     * <p>Cam role ID</p><p>ID of the role whose identity provider type is SAML and that supports console login. You can call the GetRole API to obtain the Role ID: https://www.tencentcloud.com/document/product/598/36221?from_cn_redirect=1</p>
                     */
                    std::string m_camRoleId;
                    bool m_camRoleIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ADDCONSOLEUSERSREQUEST_H_

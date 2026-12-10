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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * PermissionGrant: permission grant (OpenAPI specification field), aligned with the standardized OpenAPI permission grant format.
                */
                class PermissionGrant : public AbstractModel
                {
                public:
                    PermissionGrant();
                    ~PermissionGrant() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取User UIN or user group ID.
                     * @return PrincipalUin User UIN or user group ID.
                     * 
                     */
                    std::string GetPrincipalUin() const;

                    /**
                     * 设置User UIN or user group ID.
                     * @param _principalUin User UIN or user group ID.
                     * 
                     */
                    void SetPrincipalUin(const std::string& _principalUin);

                    /**
                     * 判断参数 PrincipalUin 是否已赋值
                     * @return PrincipalUin 是否已赋值
                     * 
                     */
                    bool PrincipalUinHasBeenSet() const;

                    /**
                     * 获取Reference: web_standard_enum.proto -> PrincipalType (User / Group / Owner).
                     * @return PrincipalType Reference: web_standard_enum.proto -> PrincipalType (User / Group / Owner).
                     * 
                     */
                    std::string GetPrincipalType() const;

                    /**
                     * 设置Reference: web_standard_enum.proto -> PrincipalType (User / Group / Owner).
                     * @param _principalType Reference: web_standard_enum.proto -> PrincipalType (User / Group / Owner).
                     * 
                     */
                    void SetPrincipalType(const std::string& _principalType);

                    /**
                     * 判断参数 PrincipalType 是否已赋值
                     * @return PrincipalType 是否已赋值
                     * 
                     */
                    bool PrincipalTypeHasBeenSet() const;

                    /**
                     * 获取Username or user group name.
                     * @return PrincipalName Username or user group name.
                     * 
                     */
                    std::string GetPrincipalName() const;

                    /**
                     * 设置Username or user group name.
                     * @param _principalName Username or user group name.
                     * 
                     */
                    void SetPrincipalName(const std::string& _principalName);

                    /**
                     * 判断参数 PrincipalName 是否已赋值
                     * @return PrincipalName 是否已赋值
                     * 
                     */
                    bool PrincipalNameHasBeenSet() const;

                    /**
                     * 获取Reference: web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE).
                     * @return Permission Reference: web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE).
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置Reference: web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE).
                     * @param _permission Reference: web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE).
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
                     * 获取Indicates whether it is inherited from the parent.
                     * @return IsInherit Indicates whether it is inherited from the parent.
                     * 
                     */
                    bool GetIsInherit() const;

                    /**
                     * 设置Indicates whether it is inherited from the parent.
                     * @param _isInherit Indicates whether it is inherited from the parent.
                     * 
                     */
                    void SetIsInherit(const bool& _isInherit);

                    /**
                     * 判断参数 IsInherit 是否已赋值
                     * @return IsInherit 是否已赋值
                     * 
                     */
                    bool IsInheritHasBeenSet() const;

                    /**
                     * 获取Indicates whether it is the entity owner.
                     * @return IsOwner Indicates whether it is the entity owner.
                     * 
                     */
                    bool GetIsOwner() const;

                    /**
                     * 设置Indicates whether it is the entity owner.
                     * @param _isOwner Indicates whether it is the entity owner.
                     * 
                     */
                    void SetIsOwner(const bool& _isOwner);

                    /**
                     * 判断参数 IsOwner 是否已赋值
                     * @return IsOwner 是否已赋值
                     * 
                     */
                    bool IsOwnerHasBeenSet() const;

                    /**
                     * 获取Indicates whether it is a system administrator.
                     * @return IsAdmin Indicates whether it is a system administrator.
                     * 
                     */
                    bool GetIsAdmin() const;

                    /**
                     * 设置Indicates whether it is a system administrator.
                     * @param _isAdmin Indicates whether it is a system administrator.
                     * 
                     */
                    void SetIsAdmin(const bool& _isAdmin);

                    /**
                     * 判断参数 IsAdmin 是否已赋值
                     * @return IsAdmin 是否已赋值
                     * 
                     */
                    bool IsAdminHasBeenSet() const;

                private:

                    /**
                     * User UIN or user group ID.
                     */
                    std::string m_principalUin;
                    bool m_principalUinHasBeenSet;

                    /**
                     * Reference: web_standard_enum.proto -> PrincipalType (User / Group / Owner).
                     */
                    std::string m_principalType;
                    bool m_principalTypeHasBeenSet;

                    /**
                     * Username or user group name.
                     */
                    std::string m_principalName;
                    bool m_principalNameHasBeenSet;

                    /**
                     * Reference: web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE).
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                    /**
                     * Indicates whether it is inherited from the parent.
                     */
                    bool m_isInherit;
                    bool m_isInheritHasBeenSet;

                    /**
                     * Indicates whether it is the entity owner.
                     */
                    bool m_isOwner;
                    bool m_isOwnerHasBeenSet;

                    /**
                     * Indicates whether it is a system administrator.
                     */
                    bool m_isAdmin;
                    bool m_isAdminHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANT_H_

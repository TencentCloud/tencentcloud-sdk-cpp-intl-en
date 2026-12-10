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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANTITEM_H_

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
                * Permission grant item (aligned with platform_business.UserEntityPermission{Subject + Entity + Permission})
                */
                class PermissionGrantItem : public AbstractModel
                {
                public:
                    PermissionGrantItem();
                    ~PermissionGrantItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Required. User UIN or user group ID. max_len=64
                     * @return PrincipalUin Required. User UIN or user group ID. max_len=64
                     * 
                     */
                    std::string GetPrincipalUin() const;

                    /**
                     * 设置Required. User UIN or user group ID. max_len=64
                     * @param _principalUin Required. User UIN or user group ID. max_len=64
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
                     * 获取Required. See web_standard_enum.proto -> PrincipalType (User / Group / Owner)
                     * @return PrincipalType Required. See web_standard_enum.proto -> PrincipalType (User / Group / Owner)
                     * 
                     */
                    std::string GetPrincipalType() const;

                    /**
                     * 设置Required. See web_standard_enum.proto -> PrincipalType (User / Group / Owner)
                     * @param _principalType Required. See web_standard_enum.proto -> PrincipalType (User / Group / Owner)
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
                     * 获取Required. Entity ID. max_len=128
                     * @return EntityId Required. Entity ID. max_len=128
                     * 
                     */
                    std::string GetEntityId() const;

                    /**
                     * 设置Required. Entity ID. max_len=128
                     * @param _entityId Required. Entity ID. max_len=128
                     * 
                     */
                    void SetEntityId(const std::string& _entityId);

                    /**
                     * 判断参数 EntityId 是否已赋值
                     * @return EntityId 是否已赋值
                     * 
                     */
                    bool EntityIdHasBeenSet() const;

                    /**
                     * 获取Required. Entity type. Refer to the values returned by ListEntityTypeMetas.
                     * @return EntityType Required. Entity type. Refer to the values returned by ListEntityTypeMetas.
                     * 
                     */
                    std::string GetEntityType() const;

                    /**
                     * 设置Required. Entity type. Refer to the values returned by ListEntityTypeMetas.
                     * @param _entityType Required. Entity type. Refer to the values returned by ListEntityTypeMetas.
                     * 
                     */
                    void SetEntityType(const std::string& _entityType);

                    /**
                     * 判断参数 EntityType 是否已赋值
                     * @return EntityType 是否已赋值
                     * 
                     */
                    bool EntityTypeHasBeenSet() const;

                    /**
                     * 获取Required. See web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE)
                     * @return Permission Required. See web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE)
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置Required. See web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE)
                     * @param _permission Required. See web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE)
                     * 
                     */
                    void SetPermission(const std::string& _permission);

                    /**
                     * 判断参数 Permission 是否已赋值
                     * @return Permission 是否已赋值
                     * 
                     */
                    bool PermissionHasBeenSet() const;

                private:

                    /**
                     * Required. User UIN or user group ID. max_len=64
                     */
                    std::string m_principalUin;
                    bool m_principalUinHasBeenSet;

                    /**
                     * Required. See web_standard_enum.proto -> PrincipalType (User / Group / Owner)
                     */
                    std::string m_principalType;
                    bool m_principalTypeHasBeenSet;

                    /**
                     * Required. Entity ID. max_len=128
                     */
                    std::string m_entityId;
                    bool m_entityIdHasBeenSet;

                    /**
                     * Required. Entity type. Refer to the values returned by ListEntityTypeMetas.
                     */
                    std::string m_entityType;
                    bool m_entityTypeHasBeenSet;

                    /**
                     * Required. See web_standard_enum.proto -> PermissionType (MANAGE / EDIT / RUN / VIEW / USE)
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANTITEM_H_

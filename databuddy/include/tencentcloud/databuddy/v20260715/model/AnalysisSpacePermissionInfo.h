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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACEPERMISSIONINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACEPERMISSIONINFO_H_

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
                * Permission information of the analysis space (for UI display only, not for authentication). Calculated and backfilled by ACL v2 in real time. If the permission service is abnormal, this parameter is null, and the frontend should fall back to the minimum permission.
                */
                class AnalysisSpacePermissionInfo : public AbstractModel
                {
                public:
                    AnalysisSpacePermissionInfo();
                    ~AnalysisSpacePermissionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Coarse-grained permission. Valid values: USE=use permission, EDIT=edit permission, MANAGE=manage permission.
                     * @return Permission Coarse-grained permission. Valid values: USE=use permission, EDIT=edit permission, MANAGE=manage permission.
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置Coarse-grained permission. Valid values: USE=use permission, EDIT=edit permission, MANAGE=manage permission.
                     * @param _permission Coarse-grained permission. Valid values: USE=use permission, EDIT=edit permission, MANAGE=manage permission.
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
                     * 获取List of fine-grained permission points (currently an empty array).
                     * @return AuthList List of fine-grained permission points (currently an empty array).
                     * 
                     */
                    std::vector<std::string> GetAuthList() const;

                    /**
                     * 设置List of fine-grained permission points (currently an empty array).
                     * @param _authList List of fine-grained permission points (currently an empty array).
                     * 
                     */
                    void SetAuthList(const std::vector<std::string>& _authList);

                    /**
                     * 判断参数 AuthList 是否已赋值
                     * @return AuthList 是否已赋值
                     * 
                     */
                    bool AuthListHasBeenSet() const;

                private:

                    /**
                     * Coarse-grained permission. Valid values: USE=use permission, EDIT=edit permission, MANAGE=manage permission.
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                    /**
                     * List of fine-grained permission points (currently an empty array).
                     */
                    std::vector<std::string> m_authList;
                    bool m_authListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACEPERMISSIONINFO_H_

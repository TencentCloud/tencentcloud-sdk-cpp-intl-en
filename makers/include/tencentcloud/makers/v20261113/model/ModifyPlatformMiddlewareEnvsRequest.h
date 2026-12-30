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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREENVSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREENVSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/PlatformMiddlewareEnvItem.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ModifyPlatformMiddlewareEnvs request structure.
                */
                class ModifyPlatformMiddlewareEnvsRequest : public AbstractModel
                {
                public:
                    ModifyPlatformMiddlewareEnvsRequest();
                    ~ModifyPlatformMiddlewareEnvsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Site ID. It must be explicitly specified and contain at least one non-whitespace character.
                     * @return ZoneId Site ID. It must be explicitly specified and contain at least one non-whitespace character.
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置Site ID. It must be explicitly specified and contain at least one non-whitespace character.
                     * @param _zoneId Site ID. It must be explicitly specified and contain at least one non-whitespace character.
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取Complete list of target environment variables, with a maximum of 64 entries. Pass an empty array to clear all variables.
                     * @return Envs Complete list of target environment variables, with a maximum of 64 entries. Pass an empty array to clear all variables.
                     * 
                     */
                    std::vector<PlatformMiddlewareEnvItem> GetEnvs() const;

                    /**
                     * 设置Complete list of target environment variables, with a maximum of 64 entries. Pass an empty array to clear all variables.
                     * @param _envs Complete list of target environment variables, with a maximum of 64 entries. Pass an empty array to clear all variables.
                     * 
                     */
                    void SetEnvs(const std::vector<PlatformMiddlewareEnvItem>& _envs);

                    /**
                     * 判断参数 Envs 是否已赋值
                     * @return Envs 是否已赋值
                     * 
                     */
                    bool EnvsHasBeenSet() const;

                private:

                    /**
                     * Site ID. It must be explicitly specified and contain at least one non-whitespace character.
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * Complete list of target environment variables, with a maximum of 64 entries. Pass an empty array to clear all variables.
                     */
                    std::vector<PlatformMiddlewareEnvItem> m_envs;
                    bool m_envsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREENVSREQUEST_H_

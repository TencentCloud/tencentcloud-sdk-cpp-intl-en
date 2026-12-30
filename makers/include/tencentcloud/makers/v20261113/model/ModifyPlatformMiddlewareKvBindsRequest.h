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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREKVBINDSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREKVBINDSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/PlatformMiddlewareKvBindItem.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ModifyPlatformMiddlewareKvBinds request structure.
                */
                class ModifyPlatformMiddlewareKvBindsRequest : public AbstractModel
                {
                public:
                    ModifyPlatformMiddlewareKvBindsRequest();
                    ~ModifyPlatformMiddlewareKvBindsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * @return ZoneId <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * @param _zoneId <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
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
                     * 获取<p>Complete list of target bindings; Pass an empty array to clear all bindings.</p>
                     * @return Binds <p>Complete list of target bindings; Pass an empty array to clear all bindings.</p>
                     * 
                     */
                    std::vector<PlatformMiddlewareKvBindItem> GetBinds() const;

                    /**
                     * 设置<p>Complete list of target bindings; Pass an empty array to clear all bindings.</p>
                     * @param _binds <p>Complete list of target bindings; Pass an empty array to clear all bindings.</p>
                     * 
                     */
                    void SetBinds(const std::vector<PlatformMiddlewareKvBindItem>& _binds);

                    /**
                     * 判断参数 Binds 是否已赋值
                     * @return Binds 是否已赋值
                     * 
                     */
                    bool BindsHasBeenSet() const;

                private:

                    /**
                     * <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Complete list of target bindings; Pass an empty array to clear all bindings.</p>
                     */
                    std::vector<PlatformMiddlewareKvBindItem> m_binds;
                    bool m_bindsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREKVBINDSREQUEST_H_

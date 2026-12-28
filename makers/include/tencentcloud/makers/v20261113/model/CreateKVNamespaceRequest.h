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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEKVNAMESPACEREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEKVNAMESPACEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * CreateKVNamespace request structure.
                */
                class CreateKVNamespaceRequest : public AbstractModel
                {
                public:
                    CreateKVNamespaceRequest();
                    ~CreateKVNamespaceRequest() = default;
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
                     * 获取<p>Namespace name. It must contain 1 to 50 ASCII letters, digits, underscores, or hyphens. Hyphens cannot be at the beginning or end, or appear consecutively.</p>
                     * @return Name <p>Namespace name. It must contain 1 to 50 ASCII letters, digits, underscores, or hyphens. Hyphens cannot be at the beginning or end, or appear consecutively.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Namespace name. It must contain 1 to 50 ASCII letters, digits, underscores, or hyphens. Hyphens cannot be at the beginning or end, or appear consecutively.</p>
                     * @param _name <p>Namespace name. It must contain 1 to 50 ASCII letters, digits, underscores, or hyphens. Hyphens cannot be at the beginning or end, or appear consecutively.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                private:

                    /**
                     * <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Namespace name. It must contain 1 to 50 ASCII letters, digits, underscores, or hyphens. Hyphens cannot be at the beginning or end, or appear consecutively.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEKVNAMESPACEREQUEST_H_

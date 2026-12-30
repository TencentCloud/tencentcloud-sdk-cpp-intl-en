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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_PLATFORMMIDDLEWAREKVBINDITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_PLATFORMMIDDLEWAREKVBINDITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Saved item of the platform request middleware KV binding
                */
                class PlatformMiddlewareKvBindItem : public AbstractModel
                {
                public:
                    PlatformMiddlewareKvBindItem();
                    ~PlatformMiddlewareKvBindItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>KV namespace ID of the site, used to specify the namespace associated with the request middleware KV binding.</p>
                     * @return NamespaceId <p>KV namespace ID of the site, used to specify the namespace associated with the request middleware KV binding.</p>
                     * 
                     */
                    std::string GetNamespaceId() const;

                    /**
                     * 设置<p>KV namespace ID of the site, used to specify the namespace associated with the request middleware KV binding.</p>
                     * @param _namespaceId <p>KV namespace ID of the site, used to specify the namespace associated with the request middleware KV binding.</p>
                     * 
                     */
                    void SetNamespaceId(const std::string& _namespaceId);

                    /**
                     * 判断参数 NamespaceId 是否已赋值
                     * @return NamespaceId 是否已赋值
                     * 
                     */
                    bool NamespaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Global variable name used in scripts. It cannot be MAKERS_KV_CACHE.</p>
                     * @return VarName <p>Global variable name used in scripts. It cannot be MAKERS_KV_CACHE.</p>
                     * 
                     */
                    std::string GetVarName() const;

                    /**
                     * 设置<p>Global variable name used in scripts. It cannot be MAKERS_KV_CACHE.</p>
                     * @param _varName <p>Global variable name used in scripts. It cannot be MAKERS_KV_CACHE.</p>
                     * 
                     */
                    void SetVarName(const std::string& _varName);

                    /**
                     * 判断参数 VarName 是否已赋值
                     * @return VarName 是否已赋值
                     * 
                     */
                    bool VarNameHasBeenSet() const;

                private:

                    /**
                     * <p>KV namespace ID of the site, used to specify the namespace associated with the request middleware KV binding.</p>
                     */
                    std::string m_namespaceId;
                    bool m_namespaceIdHasBeenSet;

                    /**
                     * <p>Global variable name used in scripts. It cannot be MAKERS_KV_CACHE.</p>
                     */
                    std::string m_varName;
                    bool m_varNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_PLATFORMMIDDLEWAREKVBINDITEM_H_

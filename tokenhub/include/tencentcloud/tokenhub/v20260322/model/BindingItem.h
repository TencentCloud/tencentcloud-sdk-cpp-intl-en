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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_BINDINGITEM_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_BINDINGITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Bind a resource item
                */
                class BindingItem : public AbstractModel
                {
                public:
                    BindingItem();
                    ~BindingItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Resource ID (model ID or service ID).</p>
                     * @return ResourceId <p>Resource ID (model ID or service ID).</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Resource ID (model ID or service ID).</p>
                     * @param _resourceId <p>Resource ID (model ID or service ID).</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Resource type. Value: endpoint (inference service), model. It is recommended to bind endpoint. Binding model is about to go offline. API keys already bound to model are still usable, but the console will not show the model bound list.</p><p>Enumeration values:</p><ul><li>endpoint: bind to endpoint (default inference service or custom inference service)</li></ul>
                     * @return ResourceType <p>Resource type. Value: endpoint (inference service), model. It is recommended to bind endpoint. Binding model is about to go offline. API keys already bound to model are still usable, but the console will not show the model bound list.</p><p>Enumeration values:</p><ul><li>endpoint: bind to endpoint (default inference service or custom inference service)</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Resource type. Value: endpoint (inference service), model. It is recommended to bind endpoint. Binding model is about to go offline. API keys already bound to model are still usable, but the console will not show the model bound list.</p><p>Enumeration values:</p><ul><li>endpoint: bind to endpoint (default inference service or custom inference service)</li></ul>
                     * @param _resourceType <p>Resource type. Value: endpoint (inference service), model. It is recommended to bind endpoint. Binding model is about to go offline. API keys already bound to model are still usable, but the console will not show the model bound list.</p><p>Enumeration values:</p><ul><li>endpoint: bind to endpoint (default inference service or custom inference service)</li></ul>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Resource status</p>
                     * @return Status <p>Resource status</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Resource status</p>
                     * @param _status <p>Resource status</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * <p>Resource ID (model ID or service ID).</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Resource type. Value: endpoint (inference service), model. It is recommended to bind endpoint. Binding model is about to go offline. API keys already bound to model are still usable, but the console will not show the model bound list.</p><p>Enumeration values:</p><ul><li>endpoint: bind to endpoint (default inference service or custom inference service)</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Resource status</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_BINDINGITEM_H_

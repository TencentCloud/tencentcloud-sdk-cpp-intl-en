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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACERESOURCEITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACERESOURCEITEM_H_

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
                * Resource binding input parameter item. Only ResourceType and ResourceId need to be passed. Supported types: TABLE, SEMANTIC_MODEL, ENTITY, and LOGICAL_VIEW. The backend validates the format by type and queries the corresponding upstream resource.
                */
                class AnalysisSpaceResourceItem : public AbstractModel
                {
                public:
                    AnalysisSpaceResourceItem();
                    ~AnalysisSpaceResourceItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Resource type enumeration: TABLE=data table; SEMANTIC_MODEL=metric model; ENTITY=ontology entity; LOGICAL_VIEW=logical view. Other values return InvalidParameter.InvalidParameter.</p>
                     * @return ResourceType <p>Resource type enumeration: TABLE=data table; SEMANTIC_MODEL=metric model; ENTITY=ontology entity; LOGICAL_VIEW=logical view. Other values return InvalidParameter.InvalidParameter.</p>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Resource type enumeration: TABLE=data table; SEMANTIC_MODEL=metric model; ENTITY=ontology entity; LOGICAL_VIEW=logical view. Other values return InvalidParameter.InvalidParameter.</p>
                     * @param _resourceType <p>Resource type enumeration: TABLE=data table; SEMANTIC_MODEL=metric model; ENTITY=ontology entity; LOGICAL_VIEW=logical view. Other values return InvalidParameter.InvalidParameter.</p>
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
                     * 获取<p>Stable unique identifier of the resource. For TABLE, it is the three-part full name in the format catalog.schema.table. For SEMANTIC_MODEL, it is the metric model ID string. For ENTITY, it is the entity name, for example, order_entity. For LOGICAL_VIEW, it is the int64 string form of the logical view ID.</p>
                     * @return ResourceId <p>Stable unique identifier of the resource. For TABLE, it is the three-part full name in the format catalog.schema.table. For SEMANTIC_MODEL, it is the metric model ID string. For ENTITY, it is the entity name, for example, order_entity. For LOGICAL_VIEW, it is the int64 string form of the logical view ID.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Stable unique identifier of the resource. For TABLE, it is the three-part full name in the format catalog.schema.table. For SEMANTIC_MODEL, it is the metric model ID string. For ENTITY, it is the entity name, for example, order_entity. For LOGICAL_VIEW, it is the int64 string form of the logical view ID.</p>
                     * @param _resourceId <p>Stable unique identifier of the resource. For TABLE, it is the three-part full name in the format catalog.schema.table. For SEMANTIC_MODEL, it is the metric model ID string. For ENTITY, it is the entity name, for example, order_entity. For LOGICAL_VIEW, it is the int64 string form of the logical view ID.</p>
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
                     * 获取<p>Data source id for directly connected TABLE type data. This field is empty for non-directly connected TABLE.</p>
                     * @return ConnectionId <p>Data source id for directly connected TABLE type data. This field is empty for non-directly connected TABLE.</p>
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置<p>Data source id for directly connected TABLE type data. This field is empty for non-directly connected TABLE.</p>
                     * @param _connectionId <p>Data source id for directly connected TABLE type data. This field is empty for non-directly connected TABLE.</p>
                     * 
                     */
                    void SetConnectionId(const std::string& _connectionId);

                    /**
                     * 判断参数 ConnectionId 是否已赋值
                     * @return ConnectionId 是否已赋值
                     * 
                     */
                    bool ConnectionIdHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the data is external (federated/directly connected) - Table-specific.</p>
                     * @return IsExternal <p>Indicates whether the data is external (federated/directly connected) - Table-specific.</p>
                     * 
                     */
                    bool GetIsExternal() const;

                    /**
                     * 设置<p>Indicates whether the data is external (federated/directly connected) - Table-specific.</p>
                     * @param _isExternal <p>Indicates whether the data is external (federated/directly connected) - Table-specific.</p>
                     * 
                     */
                    void SetIsExternal(const bool& _isExternal);

                    /**
                     * 判断参数 IsExternal 是否已赋值
                     * @return IsExternal 是否已赋值
                     * 
                     */
                    bool IsExternalHasBeenSet() const;

                    /**
                     * 获取<p>Data catalog source. METALAKE (professional edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata).</p>
                     * @return CatalogSource <p>Data catalog source. METALAKE (professional edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata).</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>Data catalog source. METALAKE (professional edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata).</p>
                     * @param _catalogSource <p>Data catalog source. METALAKE (professional edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata).</p>
                     * 
                     */
                    void SetCatalogSource(const std::string& _catalogSource);

                    /**
                     * 判断参数 CatalogSource 是否已赋值
                     * @return CatalogSource 是否已赋值
                     * 
                     */
                    bool CatalogSourceHasBeenSet() const;

                private:

                    /**
                     * <p>Resource type enumeration: TABLE=data table; SEMANTIC_MODEL=metric model; ENTITY=ontology entity; LOGICAL_VIEW=logical view. Other values return InvalidParameter.InvalidParameter.</p>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Stable unique identifier of the resource. For TABLE, it is the three-part full name in the format catalog.schema.table. For SEMANTIC_MODEL, it is the metric model ID string. For ENTITY, it is the entity name, for example, order_entity. For LOGICAL_VIEW, it is the int64 string form of the logical view ID.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Data source id for directly connected TABLE type data. This field is empty for non-directly connected TABLE.</p>
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * <p>Indicates whether the data is external (federated/directly connected) - Table-specific.</p>
                     */
                    bool m_isExternal;
                    bool m_isExternalHasBeenSet;

                    /**
                     * <p>Data catalog source. METALAKE (professional edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata).</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACERESOURCEITEM_H_

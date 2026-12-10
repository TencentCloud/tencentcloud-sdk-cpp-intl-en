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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NAMEIDENTIFIER_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NAMEIDENTIFIER_H_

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
                * Name identifier. It is used as a returned entry in the name list APIs for each level (catalog/schema/table/view, and so on).
                */
                class NameIdentifier : public AbstractModel
                {
                public:
                    NameIdentifier();
                    ~NameIdentifier() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Name.</p>
                     * @return Name <p>Name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Name.</p>
                     * @param _name <p>Name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Namespace.</p>
                     * @return Namespace <p>Namespace.</p>
                     * 
                     */
                    std::vector<std::string> GetNamespace() const;

                    /**
                     * 设置<p>Namespace.</p>
                     * @param _namespace <p>Namespace.</p>
                     * 
                     */
                    void SetNamespace(const std::vector<std::string>& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取<p>Metadata source. Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). The response body always returns the specific source value, and CATALOG_SOURCE_ALL is not returned.</p>
                     * @return CatalogSource <p>Metadata source. Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). The response body always returns the specific source value, and CATALOG_SOURCE_ALL is not returned.</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>Metadata source. Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). The response body always returns the specific source value, and CATALOG_SOURCE_ALL is not returned.</p>
                     * @param _catalogSource <p>Metadata source. Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). The response body always returns the specific source value, and CATALOG_SOURCE_ALL is not returned.</p>
                     * 
                     */
                    void SetCatalogSource(const std::string& _catalogSource);

                    /**
                     * 判断参数 CatalogSource 是否已赋值
                     * @return CatalogSource 是否已赋值
                     * 
                     */
                    bool CatalogSourceHasBeenSet() const;

                    /**
                     * 获取<p>TCLAKE Catalog values: 0 (registering), 1 (pending test), 2 (connected), 3 (connection failed), 4 (deleting), and 5 (deleted). <br>SETATS Catalog values: Creating=30, Available=31, Deleted=32, Scaling=33, Isolated=34, Failed=35, and unknown=0.</p>
                     * @return Status <p>TCLAKE Catalog values: 0 (registering), 1 (pending test), 2 (connected), 3 (connection failed), 4 (deleting), and 5 (deleted). <br>SETATS Catalog values: Creating=30, Available=31, Deleted=32, Scaling=33, Isolated=34, Failed=35, and unknown=0.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>TCLAKE Catalog values: 0 (registering), 1 (pending test), 2 (connected), 3 (connection failed), 4 (deleting), and 5 (deleted). <br>SETATS Catalog values: Creating=30, Available=31, Deleted=32, Scaling=33, Isolated=34, Failed=35, and unknown=0.</p>
                     * @param _status <p>TCLAKE Catalog values: 0 (registering), 1 (pending test), 2 (connected), 3 (connection failed), 4 (deleting), and 5 (deleted). <br>SETATS Catalog values: Creating=30, Available=31, Deleted=32, Scaling=33, Isolated=34, Failed=35, and unknown=0.</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取Data source connection ID. It is returned only when the source is CONNECTION.
                     * @return ConnectionId Data source connection ID. It is returned only when the source is CONNECTION.
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置Data source connection ID. It is returned only when the source is CONNECTION.
                     * @param _connectionId Data source connection ID. It is returned only when the source is CONNECTION.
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
                     * 获取Data source connection name. It is returned only when CatalogSource=CONNECTION.
                     * @return ConnectionName Data source connection name. It is returned only when CatalogSource=CONNECTION.
                     * 
                     */
                    std::string GetConnectionName() const;

                    /**
                     * 设置Data source connection name. It is returned only when CatalogSource=CONNECTION.
                     * @param _connectionName Data source connection name. It is returned only when CatalogSource=CONNECTION.
                     * 
                     */
                    void SetConnectionName(const std::string& _connectionName);

                    /**
                     * 判断参数 ConnectionName 是否已赋值
                     * @return ConnectionName 是否已赋值
                     * 
                     */
                    bool ConnectionNameHasBeenSet() const;

                private:

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Namespace.</p>
                     */
                    std::vector<std::string> m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>Metadata source. Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). The response body always returns the specific source value, and CATALOG_SOURCE_ALL is not returned.</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                    /**
                     * <p>TCLAKE Catalog values: 0 (registering), 1 (pending test), 2 (connected), 3 (connection failed), 4 (deleting), and 5 (deleted). <br>SETATS Catalog values: Creating=30, Available=31, Deleted=32, Scaling=33, Isolated=34, Failed=35, and unknown=0.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * Data source connection ID. It is returned only when the source is CONNECTION.
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * Data source connection name. It is returned only when CatalogSource=CONNECTION.
                     */
                    std::string m_connectionName;
                    bool m_connectionNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NAMEIDENTIFIER_H_

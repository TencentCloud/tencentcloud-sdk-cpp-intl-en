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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/CatalogAutoCollectConfig.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * CreateCatalog request structure.
                */
                class CreateCatalogRequest : public AbstractModel
                {
                public:
                    CreateCatalogRequest();
                    ~CreateCatalogRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取catalog name
                     * @return Name catalog name
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置catalog name
                     * @param _name catalog name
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
                     * 获取catalog type. Valid values: TABLE, MODEL, and VOLUME.
                     * @return Type catalog type. Valid values: TABLE, MODEL, and VOLUME.
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置catalog type. Valid values: TABLE, MODEL, and VOLUME.
                     * @param _type catalog type. Valid values: TABLE, MODEL, and VOLUME.
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取Unique workspace id.
                     * @return WorkspaceId Unique workspace id.
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Unique workspace id.
                     * @param _workspaceId Unique workspace id.
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取Description.
                     * @return Comment Description.
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置Description.
                     * @param _comment Description.
                     * 
                     */
                    void SetComment(const std::string& _comment);

                    /**
                     * 判断参数 Comment 是否已赋值
                     * @return Comment 是否已赋值
                     * 
                     */
                    bool CommentHasBeenSet() const;

                    /**
                     * 获取connection ID.
                     * @return ConnectionId connection ID.
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置connection ID.
                     * @param _connectionId connection ID.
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
                     * 获取Data catalog source. This parameter is optional (a new field in the integrated version). Valid values refer to CatalogSourceEnum: METALAKE (professional edition)/CONNECTION (analysis edition). If this parameter is not specified, METALAKE is used by default.
                     * @return CatalogSource Data catalog source. This parameter is optional (a new field in the integrated version). Valid values refer to CatalogSourceEnum: METALAKE (professional edition)/CONNECTION (analysis edition). If this parameter is not specified, METALAKE is used by default.
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置Data catalog source. This parameter is optional (a new field in the integrated version). Valid values refer to CatalogSourceEnum: METALAKE (professional edition)/CONNECTION (analysis edition). If this parameter is not specified, METALAKE is used by default.
                     * @param _catalogSource Data catalog source. This parameter is optional (a new field in the integrated version). Valid values refer to CatalogSourceEnum: METALAKE (professional edition)/CONNECTION (analysis edition). If this parameter is not specified, METALAKE is used by default.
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
                     * 获取Name of the data catalog or database on the connection side. This parameter is required for three-part data sources and optional for two-part data sources (such as MySQL). For three-part data sources with MySQL kernel (such as Doris/StarRocks/TChouse-D), enter the external catalog name. For three-part data sources with PG kernel (such as PostgreSQL/Tencent PG/GaussDB/Hologres), enter the databaseName. For two-part data sources such as MySQL, leave this parameter empty.
                     * @return ConnectionCatalogName Name of the data catalog or database on the connection side. This parameter is required for three-part data sources and optional for two-part data sources (such as MySQL). For three-part data sources with MySQL kernel (such as Doris/StarRocks/TChouse-D), enter the external catalog name. For three-part data sources with PG kernel (such as PostgreSQL/Tencent PG/GaussDB/Hologres), enter the databaseName. For two-part data sources such as MySQL, leave this parameter empty.
                     * 
                     */
                    std::string GetConnectionCatalogName() const;

                    /**
                     * 设置Name of the data catalog or database on the connection side. This parameter is required for three-part data sources and optional for two-part data sources (such as MySQL). For three-part data sources with MySQL kernel (such as Doris/StarRocks/TChouse-D), enter the external catalog name. For three-part data sources with PG kernel (such as PostgreSQL/Tencent PG/GaussDB/Hologres), enter the databaseName. For two-part data sources such as MySQL, leave this parameter empty.
                     * @param _connectionCatalogName Name of the data catalog or database on the connection side. This parameter is required for three-part data sources and optional for two-part data sources (such as MySQL). For three-part data sources with MySQL kernel (such as Doris/StarRocks/TChouse-D), enter the external catalog name. For three-part data sources with PG kernel (such as PostgreSQL/Tencent PG/GaussDB/Hologres), enter the databaseName. For two-part data sources such as MySQL, leave this parameter empty.
                     * 
                     */
                    void SetConnectionCatalogName(const std::string& _connectionCatalogName);

                    /**
                     * 判断参数 ConnectionCatalogName 是否已赋值
                     * @return ConnectionCatalogName 是否已赋值
                     * 
                     */
                    bool ConnectionCatalogNameHasBeenSet() const;

                    /**
                     * 获取Automatic metadata collection configuration. This parameter is optional. It applies only to the original API for creating a CONNECTION direct-connect catalog and does not participate in the catalog creation logic. The behavior is determined by the presence of the outer message: If not specified, the previous behavior is retained, and only the catalog is created without creating a collection task. If specified and the configuration is valid, a collection task is created after the catalog is created successfully, and the task runs once immediately. Explicitly passing {} is an invalid configuration, but it does not block catalog creation or roll back the catalog. The catalog is retained and no collection task is created. Automatic collection results do not extend CreateCatalogRsp; the response still returns only CatalogId.
                     * @return AutoCollectConfig Automatic metadata collection configuration. This parameter is optional. It applies only to the original API for creating a CONNECTION direct-connect catalog and does not participate in the catalog creation logic. The behavior is determined by the presence of the outer message: If not specified, the previous behavior is retained, and only the catalog is created without creating a collection task. If specified and the configuration is valid, a collection task is created after the catalog is created successfully, and the task runs once immediately. Explicitly passing {} is an invalid configuration, but it does not block catalog creation or roll back the catalog. The catalog is retained and no collection task is created. Automatic collection results do not extend CreateCatalogRsp; the response still returns only CatalogId.
                     * 
                     */
                    CatalogAutoCollectConfig GetAutoCollectConfig() const;

                    /**
                     * 设置Automatic metadata collection configuration. This parameter is optional. It applies only to the original API for creating a CONNECTION direct-connect catalog and does not participate in the catalog creation logic. The behavior is determined by the presence of the outer message: If not specified, the previous behavior is retained, and only the catalog is created without creating a collection task. If specified and the configuration is valid, a collection task is created after the catalog is created successfully, and the task runs once immediately. Explicitly passing {} is an invalid configuration, but it does not block catalog creation or roll back the catalog. The catalog is retained and no collection task is created. Automatic collection results do not extend CreateCatalogRsp; the response still returns only CatalogId.
                     * @param _autoCollectConfig Automatic metadata collection configuration. This parameter is optional. It applies only to the original API for creating a CONNECTION direct-connect catalog and does not participate in the catalog creation logic. The behavior is determined by the presence of the outer message: If not specified, the previous behavior is retained, and only the catalog is created without creating a collection task. If specified and the configuration is valid, a collection task is created after the catalog is created successfully, and the task runs once immediately. Explicitly passing {} is an invalid configuration, but it does not block catalog creation or roll back the catalog. The catalog is retained and no collection task is created. Automatic collection results do not extend CreateCatalogRsp; the response still returns only CatalogId.
                     * 
                     */
                    void SetAutoCollectConfig(const CatalogAutoCollectConfig& _autoCollectConfig);

                    /**
                     * 判断参数 AutoCollectConfig 是否已赋值
                     * @return AutoCollectConfig 是否已赋值
                     * 
                     */
                    bool AutoCollectConfigHasBeenSet() const;

                private:

                    /**
                     * catalog name
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * catalog type. Valid values: TABLE, MODEL, and VOLUME.
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Unique workspace id.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * Description.
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * connection ID.
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * Data catalog source. This parameter is optional (a new field in the integrated version). Valid values refer to CatalogSourceEnum: METALAKE (professional edition)/CONNECTION (analysis edition). If this parameter is not specified, METALAKE is used by default.
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                    /**
                     * Name of the data catalog or database on the connection side. This parameter is required for three-part data sources and optional for two-part data sources (such as MySQL). For three-part data sources with MySQL kernel (such as Doris/StarRocks/TChouse-D), enter the external catalog name. For three-part data sources with PG kernel (such as PostgreSQL/Tencent PG/GaussDB/Hologres), enter the databaseName. For two-part data sources such as MySQL, leave this parameter empty.
                     */
                    std::string m_connectionCatalogName;
                    bool m_connectionCatalogNameHasBeenSet;

                    /**
                     * Automatic metadata collection configuration. This parameter is optional. It applies only to the original API for creating a CONNECTION direct-connect catalog and does not participate in the catalog creation logic. The behavior is determined by the presence of the outer message: If not specified, the previous behavior is retained, and only the catalog is created without creating a collection task. If specified and the configuration is valid, a collection task is created after the catalog is created successfully, and the task runs once immediately. Explicitly passing {} is an invalid configuration, but it does not block catalog creation or roll back the catalog. The catalog is retained and no collection task is created. Automatic collection results do not extend CreateCatalogRsp; the response still returns only CatalogId.
                     */
                    CatalogAutoCollectConfig m_autoCollectConfig;
                    bool m_autoCollectConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGREQUEST_H_

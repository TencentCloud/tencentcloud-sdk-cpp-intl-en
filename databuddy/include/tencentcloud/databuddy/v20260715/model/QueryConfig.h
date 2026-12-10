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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYCONFIG_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYCONFIG_H_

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
                * SQL script configuration
                */
                class QueryConfig : public AbstractModel
                {
                public:
                    QueryConfig();
                    ~QueryConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Advanced SQL script configuration, base64</p>
                     * @return AdvanceConfig <p>Advanced SQL script configuration, base64</p>
                     * 
                     */
                    std::string GetAdvanceConfig() const;

                    /**
                     * 设置<p>Advanced SQL script configuration, base64</p>
                     * @param _advanceConfig <p>Advanced SQL script configuration, base64</p>
                     * 
                     */
                    void SetAdvanceConfig(const std::string& _advanceConfig);

                    /**
                     * 判断参数 AdvanceConfig 是否已赋值
                     * @return AdvanceConfig 是否已赋值
                     * 
                     */
                    bool AdvanceConfigHasBeenSet() const;

                    /**
                     * 获取<p>Default catalog of the SQL script</p>
                     * @return DefaultCatalog <p>Default catalog of the SQL script</p>
                     * 
                     */
                    std::string GetDefaultCatalog() const;

                    /**
                     * 设置<p>Default catalog of the SQL script</p>
                     * @param _defaultCatalog <p>Default catalog of the SQL script</p>
                     * 
                     */
                    void SetDefaultCatalog(const std::string& _defaultCatalog);

                    /**
                     * 判断参数 DefaultCatalog 是否已赋值
                     * @return DefaultCatalog 是否已赋值
                     * 
                     */
                    bool DefaultCatalogHasBeenSet() const;

                    /**
                     * 获取<p>Default schema of the SQL script</p>
                     * @return DefaultSchema <p>Default schema of the SQL script</p>
                     * 
                     */
                    std::string GetDefaultSchema() const;

                    /**
                     * 设置<p>Default schema of the SQL script</p>
                     * @param _defaultSchema <p>Default schema of the SQL script</p>
                     * 
                     */
                    void SetDefaultSchema(const std::string& _defaultSchema);

                    /**
                     * 判断参数 DefaultSchema 是否已赋值
                     * @return DefaultSchema 是否已赋值
                     * 
                     */
                    bool DefaultSchemaHasBeenSet() const;

                    /**
                     * 获取<p>Additional parameters of the SQL script, json string</p>
                     * @return ExtraParams <p>Additional parameters of the SQL script, json string</p>
                     * 
                     */
                    std::string GetExtraParams() const;

                    /**
                     * 设置<p>Additional parameters of the SQL script, json string</p>
                     * @param _extraParams <p>Additional parameters of the SQL script, json string</p>
                     * 
                     */
                    void SetExtraParams(const std::string& _extraParams);

                    /**
                     * 判断参数 ExtraParams 是否已赋值
                     * @return ExtraParams 是否已赋值
                     * 
                     */
                    bool ExtraParamsHasBeenSet() const;

                    /**
                     * 获取<p>SQL script parameter information, json string</p>
                     * @return Params <p>SQL script parameter information, json string</p>
                     * 
                     */
                    std::string GetParams() const;

                    /**
                     * 设置<p>SQL script parameter information, json string</p>
                     * @param _params <p>SQL script parameter information, json string</p>
                     * 
                     */
                    void SetParams(const std::string& _params);

                    /**
                     * 判断参数 Params 是否已赋值
                     * @return Params 是否已赋值
                     * 
                     */
                    bool ParamsHasBeenSet() const;

                    /**
                     * 获取<p>ID of the resource group bound to the SQL script</p>
                     * @return ResourceId <p>ID of the resource group bound to the SQL script</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>ID of the resource group bound to the SQL script</p>
                     * @param _resourceId <p>ID of the resource group bound to the SQL script</p>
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
                     * 获取<p>SQL script syntax tag</p>
                     * @return SqlSyntax <p>SQL script syntax tag</p>
                     * 
                     */
                    std::string GetSqlSyntax() const;

                    /**
                     * 设置<p>SQL script syntax tag</p>
                     * @param _sqlSyntax <p>SQL script syntax tag</p>
                     * 
                     */
                    void SetSqlSyntax(const std::string& _sqlSyntax);

                    /**
                     * 判断参数 SqlSyntax 是否已赋值
                     * @return SqlSyntax 是否已赋值
                     * 
                     */
                    bool SqlSyntaxHasBeenSet() const;

                    /**
                     * 获取<p>Platform cluster id</p>
                     * @return ClusterId <p>Platform cluster id</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>Platform cluster id</p>
                     * @param _clusterId <p>Platform cluster id</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>Source type of the default Catalog, used to distinguish which Catalog system the default Catalog belongs to. Optional. Maximum length: 32. Valid values: METALAKE - TC Catalog (metadata lake Catalog); SETATS - Setats Catalog. If the value is empty/invalid, the backend falls back to METALAKE.</p>
                     * @return DefaultCatalogSource <p>Source type of the default Catalog, used to distinguish which Catalog system the default Catalog belongs to. Optional. Maximum length: 32. Valid values: METALAKE - TC Catalog (metadata lake Catalog); SETATS - Setats Catalog. If the value is empty/invalid, the backend falls back to METALAKE.</p>
                     * 
                     */
                    std::string GetDefaultCatalogSource() const;

                    /**
                     * 设置<p>Source type of the default Catalog, used to distinguish which Catalog system the default Catalog belongs to. Optional. Maximum length: 32. Valid values: METALAKE - TC Catalog (metadata lake Catalog); SETATS - Setats Catalog. If the value is empty/invalid, the backend falls back to METALAKE.</p>
                     * @param _defaultCatalogSource <p>Source type of the default Catalog, used to distinguish which Catalog system the default Catalog belongs to. Optional. Maximum length: 32. Valid values: METALAKE - TC Catalog (metadata lake Catalog); SETATS - Setats Catalog. If the value is empty/invalid, the backend falls back to METALAKE.</p>
                     * 
                     */
                    void SetDefaultCatalogSource(const std::string& _defaultCatalogSource);

                    /**
                     * 判断参数 DefaultCatalogSource 是否已赋值
                     * @return DefaultCatalogSource 是否已赋值
                     * 
                     */
                    bool DefaultCatalogSourceHasBeenSet() const;

                private:

                    /**
                     * <p>Advanced SQL script configuration, base64</p>
                     */
                    std::string m_advanceConfig;
                    bool m_advanceConfigHasBeenSet;

                    /**
                     * <p>Default catalog of the SQL script</p>
                     */
                    std::string m_defaultCatalog;
                    bool m_defaultCatalogHasBeenSet;

                    /**
                     * <p>Default schema of the SQL script</p>
                     */
                    std::string m_defaultSchema;
                    bool m_defaultSchemaHasBeenSet;

                    /**
                     * <p>Additional parameters of the SQL script, json string</p>
                     */
                    std::string m_extraParams;
                    bool m_extraParamsHasBeenSet;

                    /**
                     * <p>SQL script parameter information, json string</p>
                     */
                    std::string m_params;
                    bool m_paramsHasBeenSet;

                    /**
                     * <p>ID of the resource group bound to the SQL script</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>SQL script syntax tag</p>
                     */
                    std::string m_sqlSyntax;
                    bool m_sqlSyntaxHasBeenSet;

                    /**
                     * <p>Platform cluster id</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>Source type of the default Catalog, used to distinguish which Catalog system the default Catalog belongs to. Optional. Maximum length: 32. Valid values: METALAKE - TC Catalog (metadata lake Catalog); SETATS - Setats Catalog. If the value is empty/invalid, the backend falls back to METALAKE.</p>
                     */
                    std::string m_defaultCatalogSource;
                    bool m_defaultCatalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYCONFIG_H_

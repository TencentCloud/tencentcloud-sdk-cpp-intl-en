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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/OrderBy.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListSemanticModels request structure.
                */
                class ListSemanticModelsRequest : public AbstractModel
                {
                public:
                    ListSemanticModelsRequest();
                    ~ListSemanticModelsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID</p>
                     * @return WorkspaceId <p>Workspace ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID</p>
                     * @param _workspaceId <p>Workspace ID</p>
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
                     * 获取<p>List of model IDs. You can get the model IDs through the ListSemanticModels API.</p>
                     * @return IdList <p>List of model IDs. You can get the model IDs through the ListSemanticModels API.</p>
                     * 
                     */
                    std::vector<std::string> GetIdList() const;

                    /**
                     * 设置<p>List of model IDs. You can get the model IDs through the ListSemanticModels API.</p>
                     * @param _idList <p>List of model IDs. You can get the model IDs through the ListSemanticModels API.</p>
                     * 
                     */
                    void SetIdList(const std::vector<std::string>& _idList);

                    /**
                     * 判断参数 IdList 是否已赋值
                     * @return IdList 是否已赋值
                     * 
                     */
                    bool IdListHasBeenSet() const;

                    /**
                     * 获取<p>[Deprecated. Use Keyword instead.] Retained for compatibility with existing callers. If both this parameter and Keyword are passed in, Keyword takes precedence.</p><p>Keyword</p>
                     * @return KeyWord <p>[Deprecated. Use Keyword instead.] Retained for compatibility with existing callers. If both this parameter and Keyword are passed in, Keyword takes precedence.</p><p>Keyword</p>
                     * 
                     */
                    std::string GetKeyWord() const;

                    /**
                     * 设置<p>[Deprecated. Use Keyword instead.] Retained for compatibility with existing callers. If both this parameter and Keyword are passed in, Keyword takes precedence.</p><p>Keyword</p>
                     * @param _keyWord <p>[Deprecated. Use Keyword instead.] Retained for compatibility with existing callers. If both this parameter and Keyword are passed in, Keyword takes precedence.</p><p>Keyword</p>
                     * 
                     */
                    void SetKeyWord(const std::string& _keyWord);

                    /**
                     * 判断参数 KeyWord 是否已赋值
                     * @return KeyWord 是否已赋值
                     * 
                     */
                    bool KeyWordHasBeenSet() const;

                    /**
                     * 获取<p>Keyword</p><p>Standard spelling, which replaces KeyWord. If both this field and KeyWord are passed in, this field takes precedence.</p>
                     * @return Keyword <p>Keyword</p><p>Standard spelling, which replaces KeyWord. If both this field and KeyWord are passed in, this field takes precedence.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Keyword</p><p>Standard spelling, which replaces KeyWord. If both this field and KeyWord are passed in, this field takes precedence.</p>
                     * @param _keyword <p>Keyword</p><p>Standard spelling, which replaces KeyWord. If both this field and KeyWord are passed in, this field takes precedence.</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                    /**
                     * 获取<p>List of owners</p>
                     * @return OwnerList <p>List of owners</p>
                     * 
                     */
                    std::vector<std::string> GetOwnerList() const;

                    /**
                     * 设置<p>List of owners</p>
                     * @param _ownerList <p>List of owners</p>
                     * 
                     */
                    void SetOwnerList(const std::vector<std::string>& _ownerList);

                    /**
                     * 判断参数 OwnerList 是否已赋值
                     * @return OwnerList 是否已赋值
                     * 
                     */
                    bool OwnerListHasBeenSet() const;

                    /**
                     * 获取<p>List of updaters</p>
                     * @return UpdateUserList <p>List of updaters</p>
                     * 
                     */
                    std::vector<std::string> GetUpdateUserList() const;

                    /**
                     * 设置<p>List of updaters</p>
                     * @param _updateUserList <p>List of updaters</p>
                     * 
                     */
                    void SetUpdateUserList(const std::vector<std::string>& _updateUserList);

                    /**
                     * 判断参数 UpdateUserList 是否已赋值
                     * @return UpdateUserList 是否已赋值
                     * 
                     */
                    bool UpdateUserListHasBeenSet() const;

                    /**
                     * 获取<p>Update start time</p>
                     * @return StartUpdateTime <p>Update start time</p>
                     * 
                     */
                    std::string GetStartUpdateTime() const;

                    /**
                     * 设置<p>Update start time</p>
                     * @param _startUpdateTime <p>Update start time</p>
                     * 
                     */
                    void SetStartUpdateTime(const std::string& _startUpdateTime);

                    /**
                     * 判断参数 StartUpdateTime 是否已赋值
                     * @return StartUpdateTime 是否已赋值
                     * 
                     */
                    bool StartUpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Update end time</p>
                     * @return EndUpdateTime <p>Update end time</p>
                     * 
                     */
                    std::string GetEndUpdateTime() const;

                    /**
                     * 设置<p>Update end time</p>
                     * @param _endUpdateTime <p>Update end time</p>
                     * 
                     */
                    void SetEndUpdateTime(const std::string& _endUpdateTime);

                    /**
                     * 判断参数 EndUpdateTime 是否已赋值
                     * @return EndUpdateTime 是否已赋值
                     * 
                     */
                    bool EndUpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>List of metadata statuses</p>
                     * @return MetadataStatusList <p>List of metadata statuses</p>
                     * 
                     */
                    std::vector<int64_t> GetMetadataStatusList() const;

                    /**
                     * 设置<p>List of metadata statuses</p>
                     * @param _metadataStatusList <p>List of metadata statuses</p>
                     * 
                     */
                    void SetMetadataStatusList(const std::vector<int64_t>& _metadataStatusList);

                    /**
                     * 判断参数 MetadataStatusList 是否已赋值
                     * @return MetadataStatusList 是否已赋值
                     * 
                     */
                    bool MetadataStatusListHasBeenSet() const;

                    /**
                     * 获取<p>Sorting method.</p>
                     * @return OrderByUpdateTime <p>Sorting method.</p>
                     * 
                     */
                    std::string GetOrderByUpdateTime() const;

                    /**
                     * 设置<p>Sorting method.</p>
                     * @param _orderByUpdateTime <p>Sorting method.</p>
                     * 
                     */
                    void SetOrderByUpdateTime(const std::string& _orderByUpdateTime);

                    /**
                     * 判断参数 OrderByUpdateTime 是否已赋值
                     * @return OrderByUpdateTime 是否已赋值
                     * 
                     */
                    bool OrderByUpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Page number</p><p>Page number, starting from 1.</p>
                     * @return PageNumber <p>Page number</p><p>Page number, starting from 1.</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number</p><p>Page number, starting from 1.</p>
                     * @param _pageNumber <p>Page number</p><p>Page number, starting from 1.</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>Page size</p><p>Number of entries returned per page. Value range: [10, 200]. Default value: 10.</p>
                     * @return PageSize <p>Page size</p><p>Number of entries returned per page. Value range: [10, 200]. Default value: 10.</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Page size</p><p>Number of entries returned per page. Value range: [10, 200]. Default value: 10.</p>
                     * @param _pageSize <p>Page size</p><p>Number of entries returned per page. Value range: [10, 200]. Default value: 10.</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>Filter by data source ID, associated with t_source.datasource_id (not passed in = not filtered). You can obtain it through the ListConnections API.</p>
                     * @return DatasourceId <p>Filter by data source ID, associated with t_source.datasource_id (not passed in = not filtered). You can obtain it through the ListConnections API.</p>
                     * 
                     */
                    std::string GetDatasourceId() const;

                    /**
                     * 设置<p>Filter by data source ID, associated with t_source.datasource_id (not passed in = not filtered). You can obtain it through the ListConnections API.</p>
                     * @param _datasourceId <p>Filter by data source ID, associated with t_source.datasource_id (not passed in = not filtered). You can obtain it through the ListConnections API.</p>
                     * 
                     */
                    void SetDatasourceId(const std::string& _datasourceId);

                    /**
                     * 判断参数 DatasourceId 是否已赋值
                     * @return DatasourceId 是否已赋值
                     * 
                     */
                    bool DatasourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Filters semantic models that are not associated with any data source (takes effect when DatasourceId is empty and FilterNullDatasource is true).</p>
                     * @return FilterNullDatasource <p>Filters semantic models that are not associated with any data source (takes effect when DatasourceId is empty and FilterNullDatasource is true).</p>
                     * 
                     */
                    bool GetFilterNullDatasource() const;

                    /**
                     * 设置<p>Filters semantic models that are not associated with any data source (takes effect when DatasourceId is empty and FilterNullDatasource is true).</p>
                     * @param _filterNullDatasource <p>Filters semantic models that are not associated with any data source (takes effect when DatasourceId is empty and FilterNullDatasource is true).</p>
                     * 
                     */
                    void SetFilterNullDatasource(const bool& _filterNullDatasource);

                    /**
                     * 判断参数 FilterNullDatasource 是否已赋值
                     * @return FilterNullDatasource 是否已赋值
                     * 
                     */
                    bool FilterNullDatasourceHasBeenSet() const;

                    /**
                     * 获取<p>Filter by catalog source. Optional. Valid values: METALAKE / SETATS (invalid values will cause InvalidParameterValue). Filters by the table_type of the semantic model's main table (main_source_id corresponds to a row in t_source), consistent with the normalization rules of SemanticModelVO.CatalogSource: SETATS only matches models whose main table is not directly connected and whose table_type = 'SETATS'; METALAKE matches models whose main table is not directly connected and whose table_type is not 'SETATS' (including existing empty or dirty table_type as a fallback). Models with a directly connected main table / without a main table (including those whose main table is a logical view) do not match any CatalogSource filter value. Not passing this parameter or passing an empty string means no filtering is applied.</p>
                     * @return CatalogSource <p>Filter by catalog source. Optional. Valid values: METALAKE / SETATS (invalid values will cause InvalidParameterValue). Filters by the table_type of the semantic model's main table (main_source_id corresponds to a row in t_source), consistent with the normalization rules of SemanticModelVO.CatalogSource: SETATS only matches models whose main table is not directly connected and whose table_type = 'SETATS'; METALAKE matches models whose main table is not directly connected and whose table_type is not 'SETATS' (including existing empty or dirty table_type as a fallback). Models with a directly connected main table / without a main table (including those whose main table is a logical view) do not match any CatalogSource filter value. Not passing this parameter or passing an empty string means no filtering is applied.</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>Filter by catalog source. Optional. Valid values: METALAKE / SETATS (invalid values will cause InvalidParameterValue). Filters by the table_type of the semantic model's main table (main_source_id corresponds to a row in t_source), consistent with the normalization rules of SemanticModelVO.CatalogSource: SETATS only matches models whose main table is not directly connected and whose table_type = 'SETATS'; METALAKE matches models whose main table is not directly connected and whose table_type is not 'SETATS' (including existing empty or dirty table_type as a fallback). Models with a directly connected main table / without a main table (including those whose main table is a logical view) do not match any CatalogSource filter value. Not passing this parameter or passing an empty string means no filtering is applied.</p>
                     * @param _catalogSource <p>Filter by catalog source. Optional. Valid values: METALAKE / SETATS (invalid values will cause InvalidParameterValue). Filters by the table_type of the semantic model's main table (main_source_id corresponds to a row in t_source), consistent with the normalization rules of SemanticModelVO.CatalogSource: SETATS only matches models whose main table is not directly connected and whose table_type = 'SETATS'; METALAKE matches models whose main table is not directly connected and whose table_type is not 'SETATS' (including existing empty or dirty table_type as a fallback). Models with a directly connected main table / without a main table (including those whose main table is a logical view) do not match any CatalogSource filter value. Not passing this parameter or passing an empty string means no filtering is applied.</p>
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
                     * 获取<p>Filters only semantic models that are not associated with any business domain. Default value: false. The model tags do not match any active business domain tags. When set to true, DomainIdList is ignored (the two are mutually exclusive).</p>
                     * @return OrphanOnly <p>Filters only semantic models that are not associated with any business domain. Default value: false. The model tags do not match any active business domain tags. When set to true, DomainIdList is ignored (the two are mutually exclusive).</p>
                     * 
                     */
                    bool GetOrphanOnly() const;

                    /**
                     * 设置<p>Filters only semantic models that are not associated with any business domain. Default value: false. The model tags do not match any active business domain tags. When set to true, DomainIdList is ignored (the two are mutually exclusive).</p>
                     * @param _orphanOnly <p>Filters only semantic models that are not associated with any business domain. Default value: false. The model tags do not match any active business domain tags. When set to true, DomainIdList is ignored (the two are mutually exclusive).</p>
                     * 
                     */
                    void SetOrphanOnly(const bool& _orphanOnly);

                    /**
                     * 判断参数 OrphanOnly 是否已赋值
                     * @return OrphanOnly 是否已赋值
                     * 
                     */
                    bool OrphanOnlyHasBeenSet() const;

                    /**
                     * 获取<p>List of business domain IDs, used to filter by business domain. After being passed in, the system uses the tags associated with the business domains to look up the matching set of semantic model IDs, and then queries the union of this set and the input IdList. Business domain IDs can be obtained through the ListOntologyDomains API of the wedata cloud API.</p>
                     * @return DomainIdList <p>List of business domain IDs, used to filter by business domain. After being passed in, the system uses the tags associated with the business domains to look up the matching set of semantic model IDs, and then queries the union of this set and the input IdList. Business domain IDs can be obtained through the ListOntologyDomains API of the wedata cloud API.</p>
                     * 
                     */
                    std::vector<int64_t> GetDomainIdList() const;

                    /**
                     * 设置<p>List of business domain IDs, used to filter by business domain. After being passed in, the system uses the tags associated with the business domains to look up the matching set of semantic model IDs, and then queries the union of this set and the input IdList. Business domain IDs can be obtained through the ListOntologyDomains API of the wedata cloud API.</p>
                     * @param _domainIdList <p>List of business domain IDs, used to filter by business domain. After being passed in, the system uses the tags associated with the business domains to look up the matching set of semantic model IDs, and then queries the union of this set and the input IdList. Business domain IDs can be obtained through the ListOntologyDomains API of the wedata cloud API.</p>
                     * 
                     */
                    void SetDomainIdList(const std::vector<int64_t>& _domainIdList);

                    /**
                     * 判断参数 DomainIdList 是否已赋值
                     * @return DomainIdList 是否已赋值
                     * 
                     */
                    bool DomainIdListHasBeenSet() const;

                    /**
                     * 获取<p>List of multi-field sorting parameters. The order of the array indicates the sorting priority. The same Name cannot be repeated. Currently, Name only supports UpdateTime - sorting by update time. Valid values for Direction: Asc - ascending order, Desc - descending order. If both OrderBys and OrderByUpdateTime are passed in, OrderBys takes precedence.</p>
                     * @return OrderBys <p>List of multi-field sorting parameters. The order of the array indicates the sorting priority. The same Name cannot be repeated. Currently, Name only supports UpdateTime - sorting by update time. Valid values for Direction: Asc - ascending order, Desc - descending order. If both OrderBys and OrderByUpdateTime are passed in, OrderBys takes precedence.</p>
                     * 
                     */
                    std::vector<OrderBy> GetOrderBys() const;

                    /**
                     * 设置<p>List of multi-field sorting parameters. The order of the array indicates the sorting priority. The same Name cannot be repeated. Currently, Name only supports UpdateTime - sorting by update time. Valid values for Direction: Asc - ascending order, Desc - descending order. If both OrderBys and OrderByUpdateTime are passed in, OrderBys takes precedence.</p>
                     * @param _orderBys <p>List of multi-field sorting parameters. The order of the array indicates the sorting priority. The same Name cannot be repeated. Currently, Name only supports UpdateTime - sorting by update time. Valid values for Direction: Asc - ascending order, Desc - descending order. If both OrderBys and OrderByUpdateTime are passed in, OrderBys takes precedence.</p>
                     * 
                     */
                    void SetOrderBys(const std::vector<OrderBy>& _orderBys);

                    /**
                     * 判断参数 OrderBys 是否已赋值
                     * @return OrderBys 是否已赋值
                     * 
                     */
                    bool OrderBysHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>List of model IDs. You can get the model IDs through the ListSemanticModels API.</p>
                     */
                    std::vector<std::string> m_idList;
                    bool m_idListHasBeenSet;

                    /**
                     * <p>[Deprecated. Use Keyword instead.] Retained for compatibility with existing callers. If both this parameter and Keyword are passed in, Keyword takes precedence.</p><p>Keyword</p>
                     */
                    std::string m_keyWord;
                    bool m_keyWordHasBeenSet;

                    /**
                     * <p>Keyword</p><p>Standard spelling, which replaces KeyWord. If both this field and KeyWord are passed in, this field takes precedence.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>List of owners</p>
                     */
                    std::vector<std::string> m_ownerList;
                    bool m_ownerListHasBeenSet;

                    /**
                     * <p>List of updaters</p>
                     */
                    std::vector<std::string> m_updateUserList;
                    bool m_updateUserListHasBeenSet;

                    /**
                     * <p>Update start time</p>
                     */
                    std::string m_startUpdateTime;
                    bool m_startUpdateTimeHasBeenSet;

                    /**
                     * <p>Update end time</p>
                     */
                    std::string m_endUpdateTime;
                    bool m_endUpdateTimeHasBeenSet;

                    /**
                     * <p>List of metadata statuses</p>
                     */
                    std::vector<int64_t> m_metadataStatusList;
                    bool m_metadataStatusListHasBeenSet;

                    /**
                     * <p>Sorting method.</p>
                     */
                    std::string m_orderByUpdateTime;
                    bool m_orderByUpdateTimeHasBeenSet;

                    /**
                     * <p>Page number</p><p>Page number, starting from 1.</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Page size</p><p>Number of entries returned per page. Value range: [10, 200]. Default value: 10.</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>Filter by data source ID, associated with t_source.datasource_id (not passed in = not filtered). You can obtain it through the ListConnections API.</p>
                     */
                    std::string m_datasourceId;
                    bool m_datasourceIdHasBeenSet;

                    /**
                     * <p>Filters semantic models that are not associated with any data source (takes effect when DatasourceId is empty and FilterNullDatasource is true).</p>
                     */
                    bool m_filterNullDatasource;
                    bool m_filterNullDatasourceHasBeenSet;

                    /**
                     * <p>Filter by catalog source. Optional. Valid values: METALAKE / SETATS (invalid values will cause InvalidParameterValue). Filters by the table_type of the semantic model's main table (main_source_id corresponds to a row in t_source), consistent with the normalization rules of SemanticModelVO.CatalogSource: SETATS only matches models whose main table is not directly connected and whose table_type = 'SETATS'; METALAKE matches models whose main table is not directly connected and whose table_type is not 'SETATS' (including existing empty or dirty table_type as a fallback). Models with a directly connected main table / without a main table (including those whose main table is a logical view) do not match any CatalogSource filter value. Not passing this parameter or passing an empty string means no filtering is applied.</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                    /**
                     * <p>Filters only semantic models that are not associated with any business domain. Default value: false. The model tags do not match any active business domain tags. When set to true, DomainIdList is ignored (the two are mutually exclusive).</p>
                     */
                    bool m_orphanOnly;
                    bool m_orphanOnlyHasBeenSet;

                    /**
                     * <p>List of business domain IDs, used to filter by business domain. After being passed in, the system uses the tags associated with the business domains to look up the matching set of semantic model IDs, and then queries the union of this set and the input IdList. Business domain IDs can be obtained through the ListOntologyDomains API of the wedata cloud API.</p>
                     */
                    std::vector<int64_t> m_domainIdList;
                    bool m_domainIdListHasBeenSet;

                    /**
                     * <p>List of multi-field sorting parameters. The order of the array indicates the sorting priority. The same Name cannot be repeated. Currently, Name only supports UpdateTime - sorting by update time. Valid values for Direction: Asc - ascending order, Desc - descending order. If both OrderBys and OrderByUpdateTime are passed in, OrderBys takes precedence.</p>
                     */
                    std::vector<OrderBy> m_orderBys;
                    bool m_orderBysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSREQUEST_H_

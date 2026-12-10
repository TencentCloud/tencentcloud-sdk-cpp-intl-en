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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEARCHASSETREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEARCHASSETREQUEST_H_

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
                * SearchAsset request structure.
                */
                class SearchAssetRequest : public AbstractModel
                {
                public:
                    SearchAssetRequest();
                    ~SearchAssetRequest() = default;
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
                     * 获取<p>Maximum number of results. Default value: 30. Optional value range: 30–50.</p>
                     * @return MaxResults <p>Maximum number of results. Default value: 30. Optional value range: 30–50.</p>
                     * 
                     */
                    int64_t GetMaxResults() const;

                    /**
                     * 设置<p>Maximum number of results. Default value: 30. Optional value range: 30–50.</p>
                     * @param _maxResults <p>Maximum number of results. Default value: 30. Optional value range: 30–50.</p>
                     * 
                     */
                    void SetMaxResults(const int64_t& _maxResults);

                    /**
                     * 判断参数 MaxResults 是否已赋值
                     * @return MaxResults 是否已赋值
                     * 
                     */
                    bool MaxResultsHasBeenSet() const;

                    /**
                     * 获取<p>Keyword</p>
                     * @return Keyword <p>Keyword</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Keyword</p>
                     * @param _keyword <p>Keyword</p>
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
                     * 获取<p>List of asset types. For the types, see the response of ListEntityTypeMetas.</p>
                     * @return AssetTypes <p>List of asset types. For the types, see the response of ListEntityTypeMetas.</p>
                     * 
                     */
                    std::vector<std::string> GetAssetTypes() const;

                    /**
                     * 设置<p>List of asset types. For the types, see the response of ListEntityTypeMetas.</p>
                     * @param _assetTypes <p>List of asset types. For the types, see the response of ListEntityTypeMetas.</p>
                     * 
                     */
                    void SetAssetTypes(const std::vector<std::string>& _assetTypes);

                    /**
                     * 判断参数 AssetTypes 是否已赋值
                     * @return AssetTypes 是否已赋值
                     * 
                     */
                    bool AssetTypesHasBeenSet() const;

                    /**
                     * 获取<p>Pagination token. Set it to the NextPageToken returned on the previous page.</p>
                     * @return PageToken <p>Pagination token. Set it to the NextPageToken returned on the previous page.</p>
                     * 
                     */
                    std::string GetPageToken() const;

                    /**
                     * 设置<p>Pagination token. Set it to the NextPageToken returned on the previous page.</p>
                     * @param _pageToken <p>Pagination token. Set it to the NextPageToken returned on the previous page.</p>
                     * 
                     */
                    void SetPageToken(const std::string& _pageToken);

                    /**
                     * 判断参数 PageToken 是否已赋值
                     * @return PageToken 是否已赋值
                     * 
                     */
                    bool PageTokenHasBeenSet() const;

                    /**
                     * 获取<p>Search by asset owner.</p><ul><li>my: assets I own (when "my" is included, other uin values do not take effect)</li><li>uin: specified user uin</li></ul>
                     * @return Owner <p>Search by asset owner.</p><ul><li>my: assets I own (when "my" is included, other uin values do not take effect)</li><li>uin: specified user uin</li></ul>
                     * 
                     */
                    std::vector<std::string> GetOwner() const;

                    /**
                     * 设置<p>Search by asset owner.</p><ul><li>my: assets I own (when "my" is included, other uin values do not take effect)</li><li>uin: specified user uin</li></ul>
                     * @param _owner <p>Search by asset owner.</p><ul><li>my: assets I own (when "my" is included, other uin values do not take effect)</li><li>uin: specified user uin</li></ul>
                     * 
                     */
                    void SetOwner(const std::vector<std::string>& _owner);

                    /**
                     * 判断参数 Owner 是否已赋值
                     * @return Owner 是否已赋值
                     * 
                     */
                    bool OwnerHasBeenSet() const;

                    /**
                     * 获取<p>Tag IDs</p>
                     * @return TagIds <p>Tag IDs</p>
                     * 
                     */
                    std::vector<int64_t> GetTagIds() const;

                    /**
                     * 设置<p>Tag IDs</p>
                     * @param _tagIds <p>Tag IDs</p>
                     * 
                     */
                    void SetTagIds(const std::vector<int64_t>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取<p>Tag value IDs</p>
                     * @return TagValueIds <p>Tag value IDs</p>
                     * 
                     */
                    std::vector<int64_t> GetTagValueIds() const;

                    /**
                     * 设置<p>Tag value IDs</p>
                     * @param _tagValueIds <p>Tag value IDs</p>
                     * 
                     */
                    void SetTagValueIds(const std::vector<int64_t>& _tagValueIds);

                    /**
                     * 判断参数 TagValueIds 是否已赋值
                     * @return TagValueIds 是否已赋值
                     * 
                     */
                    bool TagValueIdsHasBeenSet() const;

                    /**
                     * 获取<p>Update time, a 13-digit timestamp.</p>
                     * @return ModifiedTime <p>Update time, a 13-digit timestamp.</p>
                     * 
                     */
                    std::string GetModifiedTime() const;

                    /**
                     * 设置<p>Update time, a 13-digit timestamp.</p>
                     * @param _modifiedTime <p>Update time, a 13-digit timestamp.</p>
                     * 
                     */
                    void SetModifiedTime(const std::string& _modifiedTime);

                    /**
                     * 判断参数 ModifiedTime 是否已赋值
                     * @return ModifiedTime 是否已赋值
                     * 
                     */
                    bool ModifiedTimeHasBeenSet() const;

                    /**
                     * 获取<p>List of data catalogs</p>
                     * @return CatalogNames <p>List of data catalogs</p>
                     * 
                     */
                    std::vector<std::string> GetCatalogNames() const;

                    /**
                     * 设置<p>List of data catalogs</p>
                     * @param _catalogNames <p>List of data catalogs</p>
                     * 
                     */
                    void SetCatalogNames(const std::vector<std::string>& _catalogNames);

                    /**
                     * 判断参数 CatalogNames 是否已赋值
                     * @return CatalogNames 是否已赋值
                     * 
                     */
                    bool CatalogNamesHasBeenSet() const;

                    /**
                     * 获取<p>Workspace path filter (for non-catalog assets)</p>
                     * @return WorkspacePaths <p>Workspace path filter (for non-catalog assets)</p>
                     * 
                     */
                    std::vector<std::string> GetWorkspacePaths() const;

                    /**
                     * 设置<p>Workspace path filter (for non-catalog assets)</p>
                     * @param _workspacePaths <p>Workspace path filter (for non-catalog assets)</p>
                     * 
                     */
                    void SetWorkspacePaths(const std::vector<std::string>& _workspacePaths);

                    /**
                     * 判断参数 WorkspacePaths 是否已赋值
                     * @return WorkspacePaths 是否已赋值
                     * 
                     */
                    bool WorkspacePathsHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable hybrid search.</p>
                     * @return EnableHybridSearch <p>Whether to enable hybrid search.</p>
                     * 
                     */
                    bool GetEnableHybridSearch() const;

                    /**
                     * 设置<p>Whether to enable hybrid search.</p>
                     * @param _enableHybridSearch <p>Whether to enable hybrid search.</p>
                     * 
                     */
                    void SetEnableHybridSearch(const bool& _enableHybridSearch);

                    /**
                     * 判断参数 EnableHybridSearch 是否已赋值
                     * @return EnableHybridSearch 是否已赋值
                     * 
                     */
                    bool EnableHybridSearchHasBeenSet() const;

                    /**
                     * 获取<p>List of field tag IDs (optional). Use case: Search for assets (tables) by tags on fields, and return assets that contain the field tags. Difference from TagIds: TagIds filters by table-level tags, while FieldTagIds filters by field-level tags. Specification: An int64 array, with a maximum of 20 tag IDs for filtering at the same time.</p>
                     * @return FieldTagIds <p>List of field tag IDs (optional). Use case: Search for assets (tables) by tags on fields, and return assets that contain the field tags. Difference from TagIds: TagIds filters by table-level tags, while FieldTagIds filters by field-level tags. Specification: An int64 array, with a maximum of 20 tag IDs for filtering at the same time.</p>
                     * 
                     */
                    std::vector<int64_t> GetFieldTagIds() const;

                    /**
                     * 设置<p>List of field tag IDs (optional). Use case: Search for assets (tables) by tags on fields, and return assets that contain the field tags. Difference from TagIds: TagIds filters by table-level tags, while FieldTagIds filters by field-level tags. Specification: An int64 array, with a maximum of 20 tag IDs for filtering at the same time.</p>
                     * @param _fieldTagIds <p>List of field tag IDs (optional). Use case: Search for assets (tables) by tags on fields, and return assets that contain the field tags. Difference from TagIds: TagIds filters by table-level tags, while FieldTagIds filters by field-level tags. Specification: An int64 array, with a maximum of 20 tag IDs for filtering at the same time.</p>
                     * 
                     */
                    void SetFieldTagIds(const std::vector<int64_t>& _fieldTagIds);

                    /**
                     * 判断参数 FieldTagIds 是否已赋值
                     * @return FieldTagIds 是否已赋值
                     * 
                     */
                    bool FieldTagIdsHasBeenSet() const;

                    /**
                     * 获取<p>Sorting. If this parameter is empty, results are sorted by relevance in descending order by default.</p><p>Name:<br>PopularityQuantity: Popularity</p><p>Direction:<br>Desc: Descending order<br>Asc: Ascending order</p>
                     * @return OrderBys <p>Sorting. If this parameter is empty, results are sorted by relevance in descending order by default.</p><p>Name:<br>PopularityQuantity: Popularity</p><p>Direction:<br>Desc: Descending order<br>Asc: Ascending order</p>
                     * 
                     */
                    std::vector<OrderBy> GetOrderBys() const;

                    /**
                     * 设置<p>Sorting. If this parameter is empty, results are sorted by relevance in descending order by default.</p><p>Name:<br>PopularityQuantity: Popularity</p><p>Direction:<br>Desc: Descending order<br>Asc: Ascending order</p>
                     * @param _orderBys <p>Sorting. If this parameter is empty, results are sorted by relevance in descending order by default.</p><p>Name:<br>PopularityQuantity: Popularity</p><p>Direction:<br>Desc: Descending order<br>Asc: Ascending order</p>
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
                     * <p>Maximum number of results. Default value: 30. Optional value range: 30–50.</p>
                     */
                    int64_t m_maxResults;
                    bool m_maxResultsHasBeenSet;

                    /**
                     * <p>Keyword</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>List of asset types. For the types, see the response of ListEntityTypeMetas.</p>
                     */
                    std::vector<std::string> m_assetTypes;
                    bool m_assetTypesHasBeenSet;

                    /**
                     * <p>Pagination token. Set it to the NextPageToken returned on the previous page.</p>
                     */
                    std::string m_pageToken;
                    bool m_pageTokenHasBeenSet;

                    /**
                     * <p>Search by asset owner.</p><ul><li>my: assets I own (when "my" is included, other uin values do not take effect)</li><li>uin: specified user uin</li></ul>
                     */
                    std::vector<std::string> m_owner;
                    bool m_ownerHasBeenSet;

                    /**
                     * <p>Tag IDs</p>
                     */
                    std::vector<int64_t> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * <p>Tag value IDs</p>
                     */
                    std::vector<int64_t> m_tagValueIds;
                    bool m_tagValueIdsHasBeenSet;

                    /**
                     * <p>Update time, a 13-digit timestamp.</p>
                     */
                    std::string m_modifiedTime;
                    bool m_modifiedTimeHasBeenSet;

                    /**
                     * <p>List of data catalogs</p>
                     */
                    std::vector<std::string> m_catalogNames;
                    bool m_catalogNamesHasBeenSet;

                    /**
                     * <p>Workspace path filter (for non-catalog assets)</p>
                     */
                    std::vector<std::string> m_workspacePaths;
                    bool m_workspacePathsHasBeenSet;

                    /**
                     * <p>Whether to enable hybrid search.</p>
                     */
                    bool m_enableHybridSearch;
                    bool m_enableHybridSearchHasBeenSet;

                    /**
                     * <p>List of field tag IDs (optional). Use case: Search for assets (tables) by tags on fields, and return assets that contain the field tags. Difference from TagIds: TagIds filters by table-level tags, while FieldTagIds filters by field-level tags. Specification: An int64 array, with a maximum of 20 tag IDs for filtering at the same time.</p>
                     */
                    std::vector<int64_t> m_fieldTagIds;
                    bool m_fieldTagIdsHasBeenSet;

                    /**
                     * <p>Sorting. If this parameter is empty, results are sorted by relevance in descending order by default.</p><p>Name:<br>PopularityQuantity: Popularity</p><p>Direction:<br>Desc: Descending order<br>Asc: Ascending order</p>
                     */
                    std::vector<OrderBy> m_orderBys;
                    bool m_orderBysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEARCHASSETREQUEST_H_

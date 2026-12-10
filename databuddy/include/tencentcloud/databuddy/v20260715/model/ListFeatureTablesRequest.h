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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTFEATURETABLESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTFEATURETABLESREQUEST_H_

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
                * ListFeatureTables request structure.
                */
                class ListFeatureTablesRequest : public AbstractModel
                {
                public:
                    ListFeatureTablesRequest();
                    ~ListFeatureTablesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID.</p>
                     * @return WorkspaceId <p>Workspace ID.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID.</p>
                     * @param _workspaceId <p>Workspace ID.</p>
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
                     * 获取<p>Keyword.</p>
                     * @return Keyword <p>Keyword.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Keyword.</p>
                     * @param _keyword <p>Keyword.</p>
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
                     * 获取<p>List of Catalog directories.</p>
                     * @return CatalogNames <p>List of Catalog directories.</p>
                     * 
                     */
                    std::vector<std::string> GetCatalogNames() const;

                    /**
                     * 设置<p>List of Catalog directories.</p>
                     * @param _catalogNames <p>List of Catalog directories.</p>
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
                     * 获取<p>Tag list.</p>
                     * @return Tags <p>Tag list.</p>
                     * 
                     */
                    std::vector<std::string> GetTags() const;

                    /**
                     * 设置<p>Tag list.</p>
                     * @param _tags <p>Tag list.</p>
                     * 
                     */
                    void SetTags(const std::vector<std::string>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Items I'm responsible for.</p>
                     * @return OwnerMe <p>Items I'm responsible for.</p>
                     * 
                     */
                    bool GetOwnerMe() const;

                    /**
                     * 设置<p>Items I'm responsible for.</p>
                     * @param _ownerMe <p>Items I'm responsible for.</p>
                     * 
                     */
                    void SetOwnerMe(const bool& _ownerMe);

                    /**
                     * 判断参数 OwnerMe 是否已赋值
                     * @return OwnerMe 是否已赋值
                     * 
                     */
                    bool OwnerMeHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of results. Optional. Value range: 1–50.</p>
                     * @return MaxResults <p>Maximum number of results. Optional. Value range: 1–50.</p>
                     * 
                     */
                    int64_t GetMaxResults() const;

                    /**
                     * 设置<p>Maximum number of results. Optional. Value range: 1–50.</p>
                     * @param _maxResults <p>Maximum number of results. Optional. Value range: 1–50.</p>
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
                     * 获取<p>Paging token (Base64-encoded). Optional.</p>
                     * @return PageToken <p>Paging token (Base64-encoded). Optional.</p>
                     * 
                     */
                    std::string GetPageToken() const;

                    /**
                     * 设置<p>Paging token (Base64-encoded). Optional.</p>
                     * @param _pageToken <p>Paging token (Base64-encoded). Optional.</p>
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
                     * 获取<p>Sorting. Name: CreateTime/ModifiedTime. Direction: Desc/Asc.</p>
                     * @return OrderBys <p>Sorting. Name: CreateTime/ModifiedTime. Direction: Desc/Asc.</p>
                     * 
                     */
                    std::vector<OrderBy> GetOrderBys() const;

                    /**
                     * 设置<p>Sorting. Name: CreateTime/ModifiedTime. Direction: Desc/Asc.</p>
                     * @param _orderBys <p>Sorting. Name: CreateTime/ModifiedTime. Direction: Desc/Asc.</p>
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
                     * <p>Workspace ID.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Keyword.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>List of Catalog directories.</p>
                     */
                    std::vector<std::string> m_catalogNames;
                    bool m_catalogNamesHasBeenSet;

                    /**
                     * <p>Tag list.</p>
                     */
                    std::vector<std::string> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Items I'm responsible for.</p>
                     */
                    bool m_ownerMe;
                    bool m_ownerMeHasBeenSet;

                    /**
                     * <p>Maximum number of results. Optional. Value range: 1–50.</p>
                     */
                    int64_t m_maxResults;
                    bool m_maxResultsHasBeenSet;

                    /**
                     * <p>Paging token (Base64-encoded). Optional.</p>
                     */
                    std::string m_pageToken;
                    bool m_pageTokenHasBeenSet;

                    /**
                     * <p>Sorting. Name: CreateTime/ModifiedTime. Direction: Desc/Asc.</p>
                     */
                    std::vector<OrderBy> m_orderBys;
                    bool m_orderBysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTFEATURETABLESREQUEST_H_

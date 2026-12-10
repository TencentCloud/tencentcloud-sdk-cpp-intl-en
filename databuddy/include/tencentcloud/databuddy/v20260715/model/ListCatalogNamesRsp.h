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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGNAMESRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGNAMESRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/NameIdentifier.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Response to obtaining the list of data directory names.
                */
                class ListCatalogNamesRsp : public AbstractModel
                {
                public:
                    ListCatalogNamesRsp();
                    ~ListCatalogNamesRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取List of data directory names.
                     * @return Items List of data directory names.
                     * 
                     */
                    std::vector<NameIdentifier> GetItems() const;

                    /**
                     * 设置List of data directory names.
                     * @param _items List of data directory names.
                     * 
                     */
                    void SetItems(const std::vector<NameIdentifier>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                    /**
                     * 获取Pagination token for the next page (Base64-encoded, containing offset, snapshotId, and other information).
                     * @return NextPageToken Pagination token for the next page (Base64-encoded, containing offset, snapshotId, and other information).
                     * 
                     */
                    std::string GetNextPageToken() const;

                    /**
                     * 设置Pagination token for the next page (Base64-encoded, containing offset, snapshotId, and other information).
                     * @param _nextPageToken Pagination token for the next page (Base64-encoded, containing offset, snapshotId, and other information).
                     * 
                     */
                    void SetNextPageToken(const std::string& _nextPageToken);

                    /**
                     * 判断参数 NextPageToken 是否已赋值
                     * @return NextPageToken 是否已赋值
                     * 
                     */
                    bool NextPageTokenHasBeenSet() const;

                private:

                    /**
                     * List of data directory names.
                     */
                    std::vector<NameIdentifier> m_items;
                    bool m_itemsHasBeenSet;

                    /**
                     * Pagination token for the next page (Base64-encoded, containing offset, snapshotId, and other information).
                     */
                    std::string m_nextPageToken;
                    bool m_nextPageTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGNAMESRSP_H_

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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWPARSEMCPTOOLSRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWPARSEMCPTOOLSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwMCPToolPreview.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Output parameters of the DescribeCloudNativeAPIGatewayMCPToolsFromFile API.
                */
                class CNAPIGwParseMCPToolsResult : public AbstractModel
                {
                public:
                    CNAPIGwParseMCPToolsResult();
                    ~CNAPIGwParseMCPToolsResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>List of MCP Tools.</p>
                     * @return DataList <p>List of MCP Tools.</p>
                     * 
                     */
                    std::vector<CNAPIGwMCPToolPreview> GetDataList() const;

                    /**
                     * 设置<p>List of MCP Tools.</p>
                     * @param _dataList <p>List of MCP Tools.</p>
                     * 
                     */
                    void SetDataList(const std::vector<CNAPIGwMCPToolPreview>& _dataList);

                    /**
                     * 判断参数 DataList 是否已赋值
                     * @return DataList 是否已赋值
                     * 
                     */
                    bool DataListHasBeenSet() const;

                    /**
                     * 获取<p>Number of MCP tools.</p>
                     * @return TotalCount <p>Number of MCP tools.</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 设置<p>Number of MCP tools.</p>
                     * @param _totalCount <p>Number of MCP tools.</p>
                     * 
                     */
                    void SetTotalCount(const uint64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>List of MCP Tools.</p>
                     */
                    std::vector<CNAPIGwMCPToolPreview> m_dataList;
                    bool m_dataListHasBeenSet;

                    /**
                     * <p>Number of MCP tools.</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWPARSEMCPTOOLSRESULT_H_

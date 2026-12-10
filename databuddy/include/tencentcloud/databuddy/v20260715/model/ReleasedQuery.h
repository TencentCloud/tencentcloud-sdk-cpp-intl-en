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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RELEASEDQUERY_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RELEASEDQUERY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/QueryConfig.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Published SQL script information
                */
                class ReleasedQuery : public AbstractModel
                {
                public:
                    ReleasedQuery();
                    ~ReleasedQuery() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Node path, separated by /
                     * @return NodePath Node path, separated by /
                     * 
                     */
                    std::string GetNodePath() const;

                    /**
                     * 设置Node path, separated by /
                     * @param _nodePath Node path, separated by /
                     * 
                     */
                    void SetNodePath(const std::string& _nodePath);

                    /**
                     * 判断参数 NodePath 是否已赋值
                     * @return NodePath 是否已赋值
                     * 
                     */
                    bool NodePathHasBeenSet() const;

                    /**
                     * 获取SQL script configuration
                     * @return QueryConfig SQL script configuration
                     * 
                     */
                    QueryConfig GetQueryConfig() const;

                    /**
                     * 设置SQL script configuration
                     * @param _queryConfig SQL script configuration
                     * 
                     */
                    void SetQueryConfig(const QueryConfig& _queryConfig);

                    /**
                     * 判断参数 QueryConfig 是否已赋值
                     * @return QueryConfig 是否已赋值
                     * 
                     */
                    bool QueryConfigHasBeenSet() const;

                    /**
                     * 获取SQL script ID
                     * @return QueryId SQL script ID
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置SQL script ID
                     * @param _queryId SQL script ID
                     * 
                     */
                    void SetQueryId(const std::string& _queryId);

                    /**
                     * 判断参数 QueryId 是否已赋值
                     * @return QueryId 是否已赋值
                     * 
                     */
                    bool QueryIdHasBeenSet() const;

                    /**
                     * 获取SQL script name
                     * @return QueryName SQL script name
                     * 
                     */
                    std::string GetQueryName() const;

                    /**
                     * 设置SQL script name
                     * @param _queryName SQL script name
                     * 
                     */
                    void SetQueryName(const std::string& _queryName);

                    /**
                     * 判断参数 QueryName 是否已赋值
                     * @return QueryName 是否已赋值
                     * 
                     */
                    bool QueryNameHasBeenSet() const;

                    /**
                     * 获取Published version ID
                     * @return VersionId Published version ID
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置Published version ID
                     * @param _versionId Published version ID
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                private:

                    /**
                     * Node path, separated by /
                     */
                    std::string m_nodePath;
                    bool m_nodePathHasBeenSet;

                    /**
                     * SQL script configuration
                     */
                    QueryConfig m_queryConfig;
                    bool m_queryConfigHasBeenSet;

                    /**
                     * SQL script ID
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * SQL script name
                     */
                    std::string m_queryName;
                    bool m_queryNameHasBeenSet;

                    /**
                     * Published version ID
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RELEASEDQUERY_H_

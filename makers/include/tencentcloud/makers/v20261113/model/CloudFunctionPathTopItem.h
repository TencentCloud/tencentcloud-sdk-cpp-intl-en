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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONPATHTOPITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONPATHTOPITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Top items of cloud function and Agent request paths
                */
                class CloudFunctionPathTopItem : public AbstractModel
                {
                public:
                    CloudFunctionPathTopItem();
                    ~CloudFunctionPathTopItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Request path</p>
                     * @return Path <p>Request path</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Request path</p>
                     * @param _path <p>Request path</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>Number of invocations</p>
                     * @return Calls <p>Number of invocations</p>
                     * 
                     */
                    int64_t GetCalls() const;

                    /**
                     * 设置<p>Number of invocations</p>
                     * @param _calls <p>Number of invocations</p>
                     * 
                     */
                    void SetCalls(const int64_t& _calls);

                    /**
                     * 判断参数 Calls 是否已赋值
                     * @return Calls 是否已赋值
                     * 
                     */
                    bool CallsHasBeenSet() const;

                private:

                    /**
                     * <p>Request path</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Number of invocations</p>
                     */
                    int64_t m_calls;
                    bool m_callsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONPATHTOPITEM_H_

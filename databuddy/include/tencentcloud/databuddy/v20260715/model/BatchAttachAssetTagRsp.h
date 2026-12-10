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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AttachAssetTagResult.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Batch asset tagging response (output parameters only)
                */
                class BatchAttachAssetTagRsp : public AbstractModel
                {
                public:
                    BatchAttachAssetTagRsp();
                    ~BatchAttachAssetTagRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Number of assets successfully tagged
                     * @return SuccessCount Number of assets successfully tagged
                     * 
                     */
                    int64_t GetSuccessCount() const;

                    /**
                     * 设置Number of assets successfully tagged
                     * @param _successCount Number of assets successfully tagged
                     * 
                     */
                    void SetSuccessCount(const int64_t& _successCount);

                    /**
                     * 判断参数 SuccessCount 是否已赋值
                     * @return SuccessCount 是否已赋值
                     * 
                     */
                    bool SuccessCountHasBeenSet() const;

                    /**
                     * 获取Number of assets that failed to be tagged
                     * @return FailureCount Number of assets that failed to be tagged
                     * 
                     */
                    int64_t GetFailureCount() const;

                    /**
                     * 设置Number of assets that failed to be tagged
                     * @param _failureCount Number of assets that failed to be tagged
                     * 
                     */
                    void SetFailureCount(const int64_t& _failureCount);

                    /**
                     * 判断参数 FailureCount 是否已赋值
                     * @return FailureCount 是否已赋值
                     * 
                     */
                    bool FailureCountHasBeenSet() const;

                    /**
                     * 获取Detailed tagging result of each asset, corresponding to the order of the input parameter Items.
                     * @return Results Detailed tagging result of each asset, corresponding to the order of the input parameter Items.
                     * 
                     */
                    std::vector<AttachAssetTagResult> GetResults() const;

                    /**
                     * 设置Detailed tagging result of each asset, corresponding to the order of the input parameter Items.
                     * @param _results Detailed tagging result of each asset, corresponding to the order of the input parameter Items.
                     * 
                     */
                    void SetResults(const std::vector<AttachAssetTagResult>& _results);

                    /**
                     * 判断参数 Results 是否已赋值
                     * @return Results 是否已赋值
                     * 
                     */
                    bool ResultsHasBeenSet() const;

                private:

                    /**
                     * Number of assets successfully tagged
                     */
                    int64_t m_successCount;
                    bool m_successCountHasBeenSet;

                    /**
                     * Number of assets that failed to be tagged
                     */
                    int64_t m_failureCount;
                    bool m_failureCountHasBeenSet;

                    /**
                     * Detailed tagging result of each asset, corresponding to the order of the input parameter Items.
                     */
                    std::vector<AttachAssetTagResult> m_results;
                    bool m_resultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGRSP_H_

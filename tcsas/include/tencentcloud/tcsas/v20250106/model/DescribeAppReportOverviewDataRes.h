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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTOVERVIEWDATARES_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTOVERVIEWDATARES_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcsas
    {
        namespace V20250106
        {
            namespace Model
            {
                /**
                * Response of the superapp overview API.
                */
                class DescribeAppReportOverviewDataRes : public AbstractModel
                {
                public:
                    DescribeAppReportOverviewDataRes();
                    ~DescribeAppReportOverviewDataRes() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of monthly active users (MAU).</p>
                     * @return MAU <p>Number of monthly active users (MAU).</p>
                     * 
                     */
                    int64_t GetMAU() const;

                    /**
                     * 设置<p>Number of monthly active users (MAU).</p>
                     * @param _mAU <p>Number of monthly active users (MAU).</p>
                     * 
                     */
                    void SetMAU(const int64_t& _mAU);

                    /**
                     * 判断参数 MAU 是否已赋值
                     * @return MAU 是否已赋值
                     * 
                     */
                    bool MAUHasBeenSet() const;

                    /**
                     * 获取<p>Number of created mini programs and mini games.</p>
                     * @return MNPNum <p>Number of created mini programs and mini games.</p>
                     * 
                     */
                    int64_t GetMNPNum() const;

                    /**
                     * 设置<p>Number of created mini programs and mini games.</p>
                     * @param _mNPNum <p>Number of created mini programs and mini games.</p>
                     * 
                     */
                    void SetMNPNum(const int64_t& _mNPNum);

                    /**
                     * 判断参数 MNPNum 是否已赋值
                     * @return MNPNum 是否已赋值
                     * 
                     */
                    bool MNPNumHasBeenSet() const;

                    /**
                     * 获取<p>Number of released mini programs and mini games.</p>
                     * @return OnlineMNPNum <p>Number of released mini programs and mini games.</p>
                     * 
                     */
                    int64_t GetOnlineMNPNum() const;

                    /**
                     * 设置<p>Number of released mini programs and mini games.</p>
                     * @param _onlineMNPNum <p>Number of released mini programs and mini games.</p>
                     * 
                     */
                    void SetOnlineMNPNum(const int64_t& _onlineMNPNum);

                    /**
                     * 判断参数 OnlineMNPNum 是否已赋值
                     * @return OnlineMNPNum 是否已赋值
                     * 
                     */
                    bool OnlineMNPNumHasBeenSet() const;

                private:

                    /**
                     * <p>Number of monthly active users (MAU).</p>
                     */
                    int64_t m_mAU;
                    bool m_mAUHasBeenSet;

                    /**
                     * <p>Number of created mini programs and mini games.</p>
                     */
                    int64_t m_mNPNum;
                    bool m_mNPNumHasBeenSet;

                    /**
                     * <p>Number of released mini programs and mini games.</p>
                     */
                    int64_t m_onlineMNPNum;
                    bool m_onlineMNPNumHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTOVERVIEWDATARES_H_

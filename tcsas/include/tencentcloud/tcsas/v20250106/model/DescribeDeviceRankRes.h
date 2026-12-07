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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEDEVICERANKRES_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEDEVICERANKRES_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcsas/v20250106/model/DescribeDeviceRankData.h>


namespace TencentCloud
{
    namespace Tcsas
    {
        namespace V20250106
        {
            namespace Model
            {
                /**
                * Response of the query for mini program and mini game rankings by device count.
                */
                class DescribeDeviceRankRes : public AbstractModel
                {
                public:
                    DescribeDeviceRankRes();
                    ~DescribeDeviceRankRes() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Rankings by number of active devices.</p>
                     * @return ActiveDeviceRank <p>Rankings by number of active devices.</p>
                     * 
                     */
                    std::vector<DescribeDeviceRankData> GetActiveDeviceRank() const;

                    /**
                     * 设置<p>Rankings by number of active devices.</p>
                     * @param _activeDeviceRank <p>Rankings by number of active devices.</p>
                     * 
                     */
                    void SetActiveDeviceRank(const std::vector<DescribeDeviceRankData>& _activeDeviceRank);

                    /**
                     * 判断参数 ActiveDeviceRank 是否已赋值
                     * @return ActiveDeviceRank 是否已赋值
                     * 
                     */
                    bool ActiveDeviceRankHasBeenSet() const;

                    /**
                     * 获取<p>Rankings by number of new devices.</p>
                     * @return NewDeviceRank <p>Rankings by number of new devices.</p>
                     * 
                     */
                    std::vector<DescribeDeviceRankData> GetNewDeviceRank() const;

                    /**
                     * 设置<p>Rankings by number of new devices.</p>
                     * @param _newDeviceRank <p>Rankings by number of new devices.</p>
                     * 
                     */
                    void SetNewDeviceRank(const std::vector<DescribeDeviceRankData>& _newDeviceRank);

                    /**
                     * 判断参数 NewDeviceRank 是否已赋值
                     * @return NewDeviceRank 是否已赋值
                     * 
                     */
                    bool NewDeviceRankHasBeenSet() const;

                private:

                    /**
                     * <p>Rankings by number of active devices.</p>
                     */
                    std::vector<DescribeDeviceRankData> m_activeDeviceRank;
                    bool m_activeDeviceRankHasBeenSet;

                    /**
                     * <p>Rankings by number of new devices.</p>
                     */
                    std::vector<DescribeDeviceRankData> m_newDeviceRank;
                    bool m_newDeviceRankHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEDEVICERANKRES_H_

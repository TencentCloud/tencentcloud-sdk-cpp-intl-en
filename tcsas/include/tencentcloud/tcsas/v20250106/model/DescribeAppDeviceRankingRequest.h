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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPDEVICERANKINGREQUEST_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPDEVICERANKINGREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeAppDeviceRanking request structure.
                */
                class DescribeAppDeviceRankingRequest : public AbstractModel
                {
                public:
                    DescribeAppDeviceRankingRequest();
                    ~DescribeAppDeviceRankingRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Superapp ID.</p>
                     * @return ApplicationId <p>Superapp ID.</p>
                     * 
                     */
                    std::string GetApplicationId() const;

                    /**
                     * 设置<p>Superapp ID.</p>
                     * @param _applicationId <p>Superapp ID.</p>
                     * 
                     */
                    void SetApplicationId(const std::string& _applicationId);

                    /**
                     * 判断参数 ApplicationId 是否已赋值
                     * @return ApplicationId 是否已赋值
                     * 
                     */
                    bool ApplicationIdHasBeenSet() const;

                    /**
                     * 获取<p>Start date of the data to query.</p><p>Format is YYYYMMDD</p>
                     * @return TimeBegin <p>Start date of the data to query.</p><p>Format is YYYYMMDD</p>
                     * 
                     */
                    int64_t GetTimeBegin() const;

                    /**
                     * 设置<p>Start date of the data to query.</p><p>Format is YYYYMMDD</p>
                     * @param _timeBegin <p>Start date of the data to query.</p><p>Format is YYYYMMDD</p>
                     * 
                     */
                    void SetTimeBegin(const int64_t& _timeBegin);

                    /**
                     * 判断参数 TimeBegin 是否已赋值
                     * @return TimeBegin 是否已赋值
                     * 
                     */
                    bool TimeBeginHasBeenSet() const;

                    /**
                     * 获取<p>End date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     * @return TimeEnd <p>End date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     * 
                     */
                    int64_t GetTimeEnd() const;

                    /**
                     * 设置<p>End date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     * @param _timeEnd <p>End date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     * 
                     */
                    void SetTimeEnd(const int64_t& _timeEnd);

                    /**
                     * 判断参数 TimeEnd 是否已赋值
                     * @return TimeEnd 是否已赋值
                     * 
                     */
                    bool TimeEndHasBeenSet() const;

                    /**
                     * 获取<p>Mini program or mini game type.</p><p>Valid values:</p><ul><li>0: Mini program</li><li>1: Mini game</li><li>100: All.</li></ul>
                     * @return MNPEngineType <p>Mini program or mini game type.</p><p>Valid values:</p><ul><li>0: Mini program</li><li>1: Mini game</li><li>100: All.</li></ul>
                     * 
                     */
                    int64_t GetMNPEngineType() const;

                    /**
                     * 设置<p>Mini program or mini game type.</p><p>Valid values:</p><ul><li>0: Mini program</li><li>1: Mini game</li><li>100: All.</li></ul>
                     * @param _mNPEngineType <p>Mini program or mini game type.</p><p>Valid values:</p><ul><li>0: Mini program</li><li>1: Mini game</li><li>100: All.</li></ul>
                     * 
                     */
                    void SetMNPEngineType(const int64_t& _mNPEngineType);

                    /**
                     * 判断参数 MNPEngineType 是否已赋值
                     * @return MNPEngineType 是否已赋值
                     * 
                     */
                    bool MNPEngineTypeHasBeenSet() const;

                    /**
                     * 获取<p>Data type.</p><p>Valid values:</p><ul><li>1: Production data</li><li>0: Non-production data.</li></ul>
                     * @return DataType <p>Data type.</p><p>Valid values:</p><ul><li>1: Production data</li><li>0: Non-production data.</li></ul>
                     * 
                     */
                    int64_t GetDataType() const;

                    /**
                     * 设置<p>Data type.</p><p>Valid values:</p><ul><li>1: Production data</li><li>0: Non-production data.</li></ul>
                     * @param _dataType <p>Data type.</p><p>Valid values:</p><ul><li>1: Production data</li><li>0: Non-production data.</li></ul>
                     * 
                     */
                    void SetDataType(const int64_t& _dataType);

                    /**
                     * 判断参数 DataType 是否已赋值
                     * @return DataType 是否已赋值
                     * 
                     */
                    bool DataTypeHasBeenSet() const;

                    /**
                     * 获取<p>Platform ID.</p>
                     * @return PlatformId <p>Platform ID.</p>
                     * 
                     */
                    std::string GetPlatformId() const;

                    /**
                     * 设置<p>Platform ID.</p>
                     * @param _platformId <p>Platform ID.</p>
                     * 
                     */
                    void SetPlatformId(const std::string& _platformId);

                    /**
                     * 判断参数 PlatformId 是否已赋值
                     * @return PlatformId 是否已赋值
                     * 
                     */
                    bool PlatformIdHasBeenSet() const;

                private:

                    /**
                     * <p>Superapp ID.</p>
                     */
                    std::string m_applicationId;
                    bool m_applicationIdHasBeenSet;

                    /**
                     * <p>Start date of the data to query.</p><p>Format is YYYYMMDD</p>
                     */
                    int64_t m_timeBegin;
                    bool m_timeBeginHasBeenSet;

                    /**
                     * <p>End date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     */
                    int64_t m_timeEnd;
                    bool m_timeEndHasBeenSet;

                    /**
                     * <p>Mini program or mini game type.</p><p>Valid values:</p><ul><li>0: Mini program</li><li>1: Mini game</li><li>100: All.</li></ul>
                     */
                    int64_t m_mNPEngineType;
                    bool m_mNPEngineTypeHasBeenSet;

                    /**
                     * <p>Data type.</p><p>Valid values:</p><ul><li>1: Production data</li><li>0: Non-production data.</li></ul>
                     */
                    int64_t m_dataType;
                    bool m_dataTypeHasBeenSet;

                    /**
                     * <p>Platform ID.</p>
                     */
                    std::string m_platformId;
                    bool m_platformIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPDEVICERANKINGREQUEST_H_

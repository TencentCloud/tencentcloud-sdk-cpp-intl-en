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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PARTITIONING_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PARTITIONING_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/SingleFieldPartitioning.h>
#include <tencentcloud/databuddy/v20260715/model/ListPartitioning.h>
#include <tencentcloud/databuddy/v20260715/model/RangePartitioning.h>
#include <tencentcloud/databuddy/v20260715/model/BucketPartitioning.h>
#include <tencentcloud/databuddy/v20260715/model/TruncatePartitioning.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Partition structure.
                */
                class Partitioning : public AbstractModel
                {
                public:
                    Partitioning();
                    ~Partitioning() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Conversion policy.
                     * @return Strategy Conversion policy.
                     * 
                     */
                    std::string GetStrategy() const;

                    /**
                     * 设置Conversion policy.
                     * @param _strategy Conversion policy.
                     * 
                     */
                    void SetStrategy(const std::string& _strategy);

                    /**
                     * 判断参数 Strategy 是否已赋值
                     * @return Strategy 是否已赋值
                     * 
                     */
                    bool StrategyHasBeenSet() const;

                    /**
                     * 获取Bucket policy parameter.
                     * @return NumBuckets Bucket policy parameter.
                     * 
                     */
                    int64_t GetNumBuckets() const;

                    /**
                     * 设置Bucket policy parameter.
                     * @param _numBuckets Bucket policy parameter.
                     * 
                     */
                    void SetNumBuckets(const int64_t& _numBuckets);

                    /**
                     * 判断参数 NumBuckets 是否已赋值
                     * @return NumBuckets 是否已赋值
                     * 
                     */
                    bool NumBucketsHasBeenSet() const;

                    /**
                     * 获取Field name.
                     * @return FieldNames Field name.
                     * 
                     */
                    std::vector<std::string> GetFieldNames() const;

                    /**
                     * 设置Field name.
                     * @param _fieldNames Field name.
                     * 
                     */
                    void SetFieldNames(const std::vector<std::string>& _fieldNames);

                    /**
                     * 判断参数 FieldNames 是否已赋值
                     * @return FieldNames 是否已赋值
                     * 
                     */
                    bool FieldNamesHasBeenSet() const;

                    /**
                     * 获取Policy parameter.
                     * @return Width Policy parameter.
                     * 
                     */
                    int64_t GetWidth() const;

                    /**
                     * 设置Policy parameter.
                     * @param _width Policy parameter.
                     * 
                     */
                    void SetWidth(const int64_t& _width);

                    /**
                     * 判断参数 Width 是否已赋值
                     * @return Width 是否已赋值
                     * 
                     */
                    bool WidthHasBeenSet() const;

                    /**
                     * 获取Field name.
                     * @return FieldName Field name.
                     * 
                     */
                    std::vector<std::string> GetFieldName() const;

                    /**
                     * 设置Field name.
                     * @param _fieldName Field name.
                     * 
                     */
                    void SetFieldName(const std::vector<std::string>& _fieldName);

                    /**
                     * 判断参数 FieldName 是否已赋值
                     * @return FieldName 是否已赋值
                     * 
                     */
                    bool FieldNameHasBeenSet() const;

                    /**
                     * 获取Yearly partitioning policy.
                     * @return YearPartitioning Yearly partitioning policy.
                     * 
                     */
                    SingleFieldPartitioning GetYearPartitioning() const;

                    /**
                     * 设置Yearly partitioning policy.
                     * @param _yearPartitioning Yearly partitioning policy.
                     * 
                     */
                    void SetYearPartitioning(const SingleFieldPartitioning& _yearPartitioning);

                    /**
                     * 判断参数 YearPartitioning 是否已赋值
                     * @return YearPartitioning 是否已赋值
                     * 
                     */
                    bool YearPartitioningHasBeenSet() const;

                    /**
                     * 获取Monthly partitioning policy.
                     * @return MonthPartitioning Monthly partitioning policy.
                     * 
                     */
                    SingleFieldPartitioning GetMonthPartitioning() const;

                    /**
                     * 设置Monthly partitioning policy.
                     * @param _monthPartitioning Monthly partitioning policy.
                     * 
                     */
                    void SetMonthPartitioning(const SingleFieldPartitioning& _monthPartitioning);

                    /**
                     * 判断参数 MonthPartitioning 是否已赋值
                     * @return MonthPartitioning 是否已赋值
                     * 
                     */
                    bool MonthPartitioningHasBeenSet() const;

                    /**
                     * 获取Daily partitioning policy.
                     * @return DayPartitioning Daily partitioning policy.
                     * 
                     */
                    SingleFieldPartitioning GetDayPartitioning() const;

                    /**
                     * 设置Daily partitioning policy.
                     * @param _dayPartitioning Daily partitioning policy.
                     * 
                     */
                    void SetDayPartitioning(const SingleFieldPartitioning& _dayPartitioning);

                    /**
                     * 判断参数 DayPartitioning 是否已赋值
                     * @return DayPartitioning 是否已赋值
                     * 
                     */
                    bool DayPartitioningHasBeenSet() const;

                    /**
                     * 获取Hourly partitioning policy.
                     * @return HourPartitioning Hourly partitioning policy.
                     * 
                     */
                    SingleFieldPartitioning GetHourPartitioning() const;

                    /**
                     * 设置Hourly partitioning policy.
                     * @param _hourPartitioning Hourly partitioning policy.
                     * 
                     */
                    void SetHourPartitioning(const SingleFieldPartitioning& _hourPartitioning);

                    /**
                     * 判断参数 HourPartitioning 是否已赋值
                     * @return HourPartitioning 是否已赋值
                     * 
                     */
                    bool HourPartitioningHasBeenSet() const;

                    /**
                     * 获取Field-based partitioning policy.
                     * @return IdentityPartitioning Field-based partitioning policy.
                     * 
                     */
                    SingleFieldPartitioning GetIdentityPartitioning() const;

                    /**
                     * 设置Field-based partitioning policy.
                     * @param _identityPartitioning Field-based partitioning policy.
                     * 
                     */
                    void SetIdentityPartitioning(const SingleFieldPartitioning& _identityPartitioning);

                    /**
                     * 判断参数 IdentityPartitioning 是否已赋值
                     * @return IdentityPartitioning 是否已赋值
                     * 
                     */
                    bool IdentityPartitioningHasBeenSet() const;

                    /**
                     * 获取List partitioning policy.
                     * @return ListPartitioning List partitioning policy.
                     * 
                     */
                    ListPartitioning GetListPartitioning() const;

                    /**
                     * 设置List partitioning policy.
                     * @param _listPartitioning List partitioning policy.
                     * 
                     */
                    void SetListPartitioning(const ListPartitioning& _listPartitioning);

                    /**
                     * 判断参数 ListPartitioning 是否已赋值
                     * @return ListPartitioning 是否已赋值
                     * 
                     */
                    bool ListPartitioningHasBeenSet() const;

                    /**
                     * 获取Range partitioning policy.
                     * @return RangePartitioning Range partitioning policy.
                     * 
                     */
                    RangePartitioning GetRangePartitioning() const;

                    /**
                     * 设置Range partitioning policy.
                     * @param _rangePartitioning Range partitioning policy.
                     * 
                     */
                    void SetRangePartitioning(const RangePartitioning& _rangePartitioning);

                    /**
                     * 判断参数 RangePartitioning 是否已赋值
                     * @return RangePartitioning 是否已赋值
                     * 
                     */
                    bool RangePartitioningHasBeenSet() const;

                    /**
                     * 获取Bucket partitioning policy.
                     * @return BucketPartitioning Bucket partitioning policy.
                     * 
                     */
                    BucketPartitioning GetBucketPartitioning() const;

                    /**
                     * 设置Bucket partitioning policy.
                     * @param _bucketPartitioning Bucket partitioning policy.
                     * 
                     */
                    void SetBucketPartitioning(const BucketPartitioning& _bucketPartitioning);

                    /**
                     * 判断参数 BucketPartitioning 是否已赋值
                     * @return BucketPartitioning 是否已赋值
                     * 
                     */
                    bool BucketPartitioningHasBeenSet() const;

                    /**
                     * 获取Truncated partitioning policy.
                     * @return TruncatePartitioning Truncated partitioning policy.
                     * 
                     */
                    TruncatePartitioning GetTruncatePartitioning() const;

                    /**
                     * 设置Truncated partitioning policy.
                     * @param _truncatePartitioning Truncated partitioning policy.
                     * 
                     */
                    void SetTruncatePartitioning(const TruncatePartitioning& _truncatePartitioning);

                    /**
                     * 判断参数 TruncatePartitioning 是否已赋值
                     * @return TruncatePartitioning 是否已赋值
                     * 
                     */
                    bool TruncatePartitioningHasBeenSet() const;

                private:

                    /**
                     * Conversion policy.
                     */
                    std::string m_strategy;
                    bool m_strategyHasBeenSet;

                    /**
                     * Bucket policy parameter.
                     */
                    int64_t m_numBuckets;
                    bool m_numBucketsHasBeenSet;

                    /**
                     * Field name.
                     */
                    std::vector<std::string> m_fieldNames;
                    bool m_fieldNamesHasBeenSet;

                    /**
                     * Policy parameter.
                     */
                    int64_t m_width;
                    bool m_widthHasBeenSet;

                    /**
                     * Field name.
                     */
                    std::vector<std::string> m_fieldName;
                    bool m_fieldNameHasBeenSet;

                    /**
                     * Yearly partitioning policy.
                     */
                    SingleFieldPartitioning m_yearPartitioning;
                    bool m_yearPartitioningHasBeenSet;

                    /**
                     * Monthly partitioning policy.
                     */
                    SingleFieldPartitioning m_monthPartitioning;
                    bool m_monthPartitioningHasBeenSet;

                    /**
                     * Daily partitioning policy.
                     */
                    SingleFieldPartitioning m_dayPartitioning;
                    bool m_dayPartitioningHasBeenSet;

                    /**
                     * Hourly partitioning policy.
                     */
                    SingleFieldPartitioning m_hourPartitioning;
                    bool m_hourPartitioningHasBeenSet;

                    /**
                     * Field-based partitioning policy.
                     */
                    SingleFieldPartitioning m_identityPartitioning;
                    bool m_identityPartitioningHasBeenSet;

                    /**
                     * List partitioning policy.
                     */
                    ListPartitioning m_listPartitioning;
                    bool m_listPartitioningHasBeenSet;

                    /**
                     * Range partitioning policy.
                     */
                    RangePartitioning m_rangePartitioning;
                    bool m_rangePartitioningHasBeenSet;

                    /**
                     * Bucket partitioning policy.
                     */
                    BucketPartitioning m_bucketPartitioning;
                    bool m_bucketPartitioningHasBeenSet;

                    /**
                     * Truncated partitioning policy.
                     */
                    TruncatePartitioning m_truncatePartitioning;
                    bool m_truncatePartitioningHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PARTITIONING_H_

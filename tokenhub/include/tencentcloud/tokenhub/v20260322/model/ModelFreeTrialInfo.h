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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELFREETRIALINFO_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELFREETRIALINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Model experience package information
                */
                class ModelFreeTrialInfo : public AbstractModel
                {
                public:
                    ModelFreeTrialInfo();
                    ~ModelFreeTrialInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Recommended sequence. A smaller value indicates a higher position. If empty, the default model weight is used.
                     * @return RecommendWeight Recommended sequence. A smaller value indicates a higher position. If empty, the default model weight is used.
                     * 
                     */
                    int64_t GetRecommendWeight() const;

                    /**
                     * 设置Recommended sequence. A smaller value indicates a higher position. If empty, the default model weight is used.
                     * @param _recommendWeight Recommended sequence. A smaller value indicates a higher position. If empty, the default model weight is used.
                     * 
                     */
                    void SetRecommendWeight(const int64_t& _recommendWeight);

                    /**
                     * 判断参数 RecommendWeight 是否已赋值
                     * @return RecommendWeight 是否已赋值
                     * 
                     */
                    bool RecommendWeightHasBeenSet() const;

                    /**
                     * 获取Experience package capacity.
                     * @return CapacitySize Experience package capacity.
                     * 
                     */
                    int64_t GetCapacitySize() const;

                    /**
                     * 设置Experience package capacity.
                     * @param _capacitySize Experience package capacity.
                     * 
                     */
                    void SetCapacitySize(const int64_t& _capacitySize);

                    /**
                     * 判断参数 CapacitySize 是否已赋值
                     * @return CapacitySize 是否已赋值
                     * 
                     */
                    bool CapacitySizeHasBeenSet() const;

                    /**
                     * 获取Capacity unit. Value: token.
                     * @return Unit Capacity unit. Value: token.
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置Capacity unit. Value: token.
                     * @param _unit Capacity unit. Value: token.
                     * 
                     */
                    void SetUnit(const std::string& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                    /**
                     * 获取Validity period in days (for example, 90 days). Being empty indicates no deadline.
                     * @return ValidityDays Validity period in days (for example, 90 days). Being empty indicates no deadline.
                     * 
                     */
                    int64_t GetValidityDays() const;

                    /**
                     * 设置Validity period in days (for example, 90 days). Being empty indicates no deadline.
                     * @param _validityDays Validity period in days (for example, 90 days). Being empty indicates no deadline.
                     * 
                     */
                    void SetValidityDays(const int64_t& _validityDays);

                    /**
                     * 判断参数 ValidityDays 是否已赋值
                     * @return ValidityDays 是否已赋值
                     * 
                     */
                    bool ValidityDaysHasBeenSet() const;

                private:

                    /**
                     * Recommended sequence. A smaller value indicates a higher position. If empty, the default model weight is used.
                     */
                    int64_t m_recommendWeight;
                    bool m_recommendWeightHasBeenSet;

                    /**
                     * Experience package capacity.
                     */
                    int64_t m_capacitySize;
                    bool m_capacitySizeHasBeenSet;

                    /**
                     * Capacity unit. Value: token.
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * Validity period in days (for example, 90 days). Being empty indicates no deadline.
                     */
                    int64_t m_validityDays;
                    bool m_validityDaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELFREETRIALINFO_H_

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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYRULEGROUP_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYRULEGROUP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * A single delivery rule group: a batch of log subtypes delivered to one destination. A rule group has no ID, and the array index is its number.
                */
                class LogAnalysisDeliveryRuleGroup : public AbstractModel
                {
                public:
                    LogAnalysisDeliveryRuleGroup();
                    ~LogAnalysisDeliveryRuleGroup() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Log subcategories delivered by this group.</p>
                     * @return LogSubCategory <p>Log subcategories delivered by this group.</p>
                     * 
                     */
                    std::vector<std::string> GetLogSubCategory() const;

                    /**
                     * 设置<p>Log subcategories delivered by this group.</p>
                     * @param _logSubCategory <p>Log subcategories delivered by this group.</p>
                     * 
                     */
                    void SetLogSubCategory(const std::vector<std::string>& _logSubCategory);

                    /**
                     * 判断参数 LogSubCategory 是否已赋值
                     * @return LogSubCategory 是否已赋值
                     * 
                     */
                    bool LogSubCategoryHasBeenSet() const;

                    /**
                     * 获取<p>Whether to deliver all subcategories under this category. 0: No; 1: Yes.</p>
                     * @return IsAllSubCategory <p>Whether to deliver all subcategories under this category. 0: No; 1: Yes.</p>
                     * 
                     */
                    int64_t GetIsAllSubCategory() const;

                    /**
                     * 设置<p>Whether to deliver all subcategories under this category. 0: No; 1: Yes.</p>
                     * @param _isAllSubCategory <p>Whether to deliver all subcategories under this category. 0: No; 1: Yes.</p>
                     * 
                     */
                    void SetIsAllSubCategory(const int64_t& _isAllSubCategory);

                    /**
                     * 判断参数 IsAllSubCategory 是否已赋值
                     * @return IsAllSubCategory 是否已赋值
                     * 
                     */
                    bool IsAllSubCategoryHasBeenSet() const;

                    /**
                     * 获取<p>Target region.</p>
                     * @return Region <p>Target region.</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>Target region.</p>
                     * @param _region <p>Target region.</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>Logset ID.</p>
                     * @return LogsetId <p>Logset ID.</p>
                     * 
                     */
                    std::string GetLogsetId() const;

                    /**
                     * 设置<p>Logset ID.</p>
                     * @param _logsetId <p>Logset ID.</p>
                     * 
                     */
                    void SetLogsetId(const std::string& _logsetId);

                    /**
                     * 判断参数 LogsetId 是否已赋值
                     * @return LogsetId 是否已赋值
                     * 
                     */
                    bool LogsetIdHasBeenSet() const;

                    /**
                     * 获取<p>Logset name.</p>
                     * @return LogsetName <p>Logset name.</p>
                     * 
                     */
                    std::string GetLogsetName() const;

                    /**
                     * 设置<p>Logset name.</p>
                     * @param _logsetName <p>Logset name.</p>
                     * 
                     */
                    void SetLogsetName(const std::string& _logsetName);

                    /**
                     * 判断参数 LogsetName 是否已赋值
                     * @return LogsetName 是否已赋值
                     * 
                     */
                    bool LogsetNameHasBeenSet() const;

                    /**
                     * 获取<p>Kafka TopicId / CLS TopicId</p>
                     * @return TopicId <p>Kafka TopicId / CLS TopicId</p>
                     * 
                     */
                    std::string GetTopicId() const;

                    /**
                     * 设置<p>Kafka TopicId / CLS TopicId</p>
                     * @param _topicId <p>Kafka TopicId / CLS TopicId</p>
                     * 
                     */
                    void SetTopicId(const std::string& _topicId);

                    /**
                     * 判断参数 TopicId 是否已赋值
                     * @return TopicId 是否已赋值
                     * 
                     */
                    bool TopicIdHasBeenSet() const;

                    /**
                     * 获取<p>Kafka TopicName</p>
                     * @return TopicName <p>Kafka TopicName</p>
                     * 
                     */
                    std::string GetTopicName() const;

                    /**
                     * 设置<p>Kafka TopicName</p>
                     * @param _topicName <p>Kafka TopicName</p>
                     * 
                     */
                    void SetTopicName(const std::string& _topicName);

                    /**
                     * 判断参数 TopicName 是否已赋值
                     * @return TopicName 是否已赋值
                     * 
                     */
                    bool TopicNameHasBeenSet() const;

                    /**
                     * 获取<p>CLS delivery task ID. Read-only field, ignored when writing.</p>
                     * @return InstanceId <p>CLS delivery task ID. Read-only field, ignored when writing.</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>CLS delivery task ID. Read-only field, ignored when writing.</p>
                     * @param _instanceId <p>CLS delivery task ID. Read-only field, ignored when writing.</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>Delivery status of this rule group. Read-only field, ignored when writing.</p>
                     * @return DeliveryStatus <p>Delivery status of this rule group. Read-only field, ignored when writing.</p>
                     * 
                     */
                    int64_t GetDeliveryStatus() const;

                    /**
                     * 设置<p>Delivery status of this rule group. Read-only field, ignored when writing.</p>
                     * @param _deliveryStatus <p>Delivery status of this rule group. Read-only field, ignored when writing.</p>
                     * 
                     */
                    void SetDeliveryStatus(const int64_t& _deliveryStatus);

                    /**
                     * 判断参数 DeliveryStatus 是否已赋值
                     * @return DeliveryStatus 是否已赋值
                     * 
                     */
                    bool DeliveryStatusHasBeenSet() const;

                    /**
                     * 获取<p>Error message of this rule group. Read-only field, ignored when writing.</p>
                     * @return ErrorInfo <p>Error message of this rule group. Read-only field, ignored when writing.</p>
                     * 
                     */
                    std::string GetErrorInfo() const;

                    /**
                     * 设置<p>Error message of this rule group. Read-only field, ignored when writing.</p>
                     * @param _errorInfo <p>Error message of this rule group. Read-only field, ignored when writing.</p>
                     * 
                     */
                    void SetErrorInfo(const std::string& _errorInfo);

                    /**
                     * 判断参数 ErrorInfo 是否已赋值
                     * @return ErrorInfo 是否已赋值
                     * 
                     */
                    bool ErrorInfoHasBeenSet() const;

                    /**
                     * 获取<p>Last updated time. Read-only field, ignored when writing.</p>
                     * @return UpdateTime <p>Last updated time. Read-only field, ignored when writing.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Last updated time. Read-only field, ignored when writing.</p>
                     * @param _updateTime <p>Last updated time. Read-only field, ignored when writing.</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Log subcategories delivered by this group.</p>
                     */
                    std::vector<std::string> m_logSubCategory;
                    bool m_logSubCategoryHasBeenSet;

                    /**
                     * <p>Whether to deliver all subcategories under this category. 0: No; 1: Yes.</p>
                     */
                    int64_t m_isAllSubCategory;
                    bool m_isAllSubCategoryHasBeenSet;

                    /**
                     * <p>Target region.</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Logset ID.</p>
                     */
                    std::string m_logsetId;
                    bool m_logsetIdHasBeenSet;

                    /**
                     * <p>Logset name.</p>
                     */
                    std::string m_logsetName;
                    bool m_logsetNameHasBeenSet;

                    /**
                     * <p>Kafka TopicId / CLS TopicId</p>
                     */
                    std::string m_topicId;
                    bool m_topicIdHasBeenSet;

                    /**
                     * <p>Kafka TopicName</p>
                     */
                    std::string m_topicName;
                    bool m_topicNameHasBeenSet;

                    /**
                     * <p>CLS delivery task ID. Read-only field, ignored when writing.</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Delivery status of this rule group. Read-only field, ignored when writing.</p>
                     */
                    int64_t m_deliveryStatus;
                    bool m_deliveryStatusHasBeenSet;

                    /**
                     * <p>Error message of this rule group. Read-only field, ignored when writing.</p>
                     */
                    std::string m_errorInfo;
                    bool m_errorInfoHasBeenSet;

                    /**
                     * <p>Last updated time. Read-only field, ignored when writing.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYRULEGROUP_H_

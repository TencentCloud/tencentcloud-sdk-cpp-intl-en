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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCONFIG_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCONFIG_H_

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
                * Delivery Details
                */
                class LogAnalysisDeliveryConfig : public AbstractModel
                {
                public:
                    LogAnalysisDeliveryConfig();
                    ~LogAnalysisDeliveryConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Product name</p>
                     * @return Product <p>Product name</p>
                     * 
                     */
                    std::string GetProduct() const;

                    /**
                     * 设置<p>Product name</p>
                     * @param _product <p>Product name</p>
                     * 
                     */
                    void SetProduct(const std::string& _product);

                    /**
                     * 判断参数 Product 是否已赋值
                     * @return Product 是否已赋值
                     * 
                     */
                    bool ProductHasBeenSet() const;

                    /**
                     * 获取<p>Log category.</p>
                     * @return LogCategory <p>Log category.</p>
                     * 
                     */
                    std::string GetLogCategory() const;

                    /**
                     * 设置<p>Log category.</p>
                     * @param _logCategory <p>Log category.</p>
                     * 
                     */
                    void SetLogCategory(const std::string& _logCategory);

                    /**
                     * 判断参数 LogCategory 是否已赋值
                     * @return LogCategory 是否已赋值
                     * 
                     */
                    bool LogCategoryHasBeenSet() const;

                    /**
                     * 获取<p>Delivery switch. 1: Enabled. 0: Disabled.</p>
                     * @return Switch <p>Delivery switch. 1: Enabled. 0: Disabled.</p>
                     * 
                     */
                    int64_t GetSwitch() const;

                    /**
                     * 设置<p>Delivery switch. 1: Enabled. 0: Disabled.</p>
                     * @param _switch <p>Delivery switch. 1: Enabled. 0: Disabled.</p>
                     * 
                     */
                    void SetSwitch(const int64_t& _switch);

                    /**
                     * 判断参数 Switch 是否已赋值
                     * @return Switch 是否已赋值
                     * 
                     */
                    bool SwitchHasBeenSet() const;

                    /**
                     * 获取<p>topic name.</p>
                     * @return TopicName <p>topic name.</p>
                     * 
                     */
                    std::string GetTopicName() const;

                    /**
                     * 设置<p>topic name.</p>
                     * @param _topicName <p>topic name.</p>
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
                     * 获取<p>Instance ID.</p>
                     * @return InstanceId <p>Instance ID.</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>Instance ID.</p>
                     * @param _instanceId <p>Instance ID.</p>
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
                     * 获取<p>Log subcategory.</p>
                     * @return LogSubCategory <p>Log subcategory.</p>
                     * 
                     */
                    std::vector<std::string> GetLogSubCategory() const;

                    /**
                     * 设置<p>Log subcategory.</p>
                     * @param _logSubCategory <p>Log subcategory.</p>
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
                     * 获取<p>Whether to include all categories.</p>
                     * @return IsAllSubCategory <p>Whether to include all categories.</p>
                     * 
                     */
                    int64_t GetIsAllSubCategory() const;

                    /**
                     * 设置<p>Whether to include all categories.</p>
                     * @param _isAllSubCategory <p>Whether to include all categories.</p>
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
                     * 获取<p>Log topic ID.</p>
                     * @return TopicId <p>Log topic ID.</p>
                     * 
                     */
                    std::string GetTopicId() const;

                    /**
                     * 设置<p>Log topic ID.</p>
                     * @param _topicId <p>Log topic ID.</p>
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
                     * 获取<p>Region.</p>
                     * @return Region <p>Region.</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>Region.</p>
                     * @param _region <p>Region.</p>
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
                     * 获取<p>Log name.</p>
                     * @return LogsetName <p>Log name.</p>
                     * 
                     */
                    std::string GetLogsetName() const;

                    /**
                     * 设置<p>Log name.</p>
                     * @param _logsetName <p>Log name.</p>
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
                     * 获取<p>List of source account UINs.</p>
                     * @return Uin <p>List of source account UINs.</p>
                     * 
                     */
                    std::vector<std::string> GetUin() const;

                    /**
                     * 设置<p>List of source account UINs.</p>
                     * @param _uin <p>List of source account UINs.</p>
                     * 
                     */
                    void SetUin(const std::vector<std::string>& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>Member IDs corresponding to the delivery configuration.</p>
                     * @return MemberId <p>Member IDs corresponding to the delivery configuration.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member IDs corresponding to the delivery configuration.</p>
                     * @param _memberId <p>Member IDs corresponding to the delivery configuration.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>Delivery status. 1: Normal. 2: With errors. 3: Failed.</p>
                     * @return DeliveryStatus <p>Delivery status. 1: Normal. 2: With errors. 3: Failed.</p>
                     * 
                     */
                    int64_t GetDeliveryStatus() const;

                    /**
                     * 设置<p>Delivery status. 1: Normal. 2: With errors. 3: Failed.</p>
                     * @param _deliveryStatus <p>Delivery status. 1: Normal. 2: With errors. 3: Failed.</p>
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
                     * 获取<p>Error information.</p>
                     * @return ErrorInfo <p>Error information.</p>
                     * 
                     */
                    std::string GetErrorInfo() const;

                    /**
                     * 设置<p>Error information.</p>
                     * @param _errorInfo <p>Error information.</p>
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
                     * 获取<p>Last update time (read-only field).</p>
                     * @return UpdateTime <p>Last update time (read-only field).</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Last update time (read-only field).</p>
                     * @param _updateTime <p>Last update time (read-only field).</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>List of source account AppIDs.</p>
                     * @return AppId <p>List of source account AppIDs.</p>
                     * 
                     */
                    std::vector<std::string> GetAppId() const;

                    /**
                     * 设置<p>List of source account AppIDs.</p>
                     * @param _appId <p>List of source account AppIDs.</p>
                     * 
                     */
                    void SetAppId(const std::vector<std::string>& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                private:

                    /**
                     * <p>Product name</p>
                     */
                    std::string m_product;
                    bool m_productHasBeenSet;

                    /**
                     * <p>Log category.</p>
                     */
                    std::string m_logCategory;
                    bool m_logCategoryHasBeenSet;

                    /**
                     * <p>Delivery switch. 1: Enabled. 0: Disabled.</p>
                     */
                    int64_t m_switch;
                    bool m_switchHasBeenSet;

                    /**
                     * <p>topic name.</p>
                     */
                    std::string m_topicName;
                    bool m_topicNameHasBeenSet;

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Log subcategory.</p>
                     */
                    std::vector<std::string> m_logSubCategory;
                    bool m_logSubCategoryHasBeenSet;

                    /**
                     * <p>Whether to include all categories.</p>
                     */
                    int64_t m_isAllSubCategory;
                    bool m_isAllSubCategoryHasBeenSet;

                    /**
                     * <p>Log topic ID.</p>
                     */
                    std::string m_topicId;
                    bool m_topicIdHasBeenSet;

                    /**
                     * <p>Region.</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Log name.</p>
                     */
                    std::string m_logsetName;
                    bool m_logsetNameHasBeenSet;

                    /**
                     * <p>Logset ID.</p>
                     */
                    std::string m_logsetId;
                    bool m_logsetIdHasBeenSet;

                    /**
                     * <p>List of source account UINs.</p>
                     */
                    std::vector<std::string> m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>Member IDs corresponding to the delivery configuration.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Delivery status. 1: Normal. 2: With errors. 3: Failed.</p>
                     */
                    int64_t m_deliveryStatus;
                    bool m_deliveryStatusHasBeenSet;

                    /**
                     * <p>Error information.</p>
                     */
                    std::string m_errorInfo;
                    bool m_errorInfoHasBeenSet;

                    /**
                     * <p>Last update time (read-only field).</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>List of source account AppIDs.</p>
                     */
                    std::vector<std::string> m_appId;
                    bool m_appIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCONFIG_H_

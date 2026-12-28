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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_EVENTSUBSCRIPTION_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_EVENTSUBSCRIPTION_H_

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
                * Event subscription details.
                */
                class EventSubscription : public AbstractModel
                {
                public:
                    EventSubscription();
                    ~EventSubscription() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Subscription ID.</p>
                     * @return SubscriptionId <p>Subscription ID.</p>
                     * 
                     */
                    std::string GetSubscriptionId() const;

                    /**
                     * 设置<p>Subscription ID.</p>
                     * @param _subscriptionId <p>Subscription ID.</p>
                     * 
                     */
                    void SetSubscriptionId(const std::string& _subscriptionId);

                    /**
                     * 判断参数 SubscriptionId 是否已赋值
                     * @return SubscriptionId 是否已赋值
                     * 
                     */
                    bool SubscriptionIdHasBeenSet() const;

                    /**
                     * 获取<p>Site ID.</p>
                     * @return ZoneId <p>Site ID.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Site ID.</p>
                     * @param _zoneId <p>Site ID.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>List of project IDs subscribed. A null value indicates all projects under the site are subscribed.</p>
                     * @return ProjectIds <p>List of project IDs subscribed. A null value indicates all projects under the site are subscribed.</p>
                     * 
                     */
                    std::vector<std::string> GetProjectIds() const;

                    /**
                     * 设置<p>List of project IDs subscribed. A null value indicates all projects under the site are subscribed.</p>
                     * @param _projectIds <p>List of project IDs subscribed. A null value indicates all projects under the site are subscribed.</p>
                     * 
                     */
                    void SetProjectIds(const std::vector<std::string>& _projectIds);

                    /**
                     * 判断参数 ProjectIds 是否已赋值
                     * @return ProjectIds 是否已赋值
                     * 
                     */
                    bool ProjectIdsHasBeenSet() const;

                    /**
                     * 获取<p>List of subscribed event types.</p>
                     * @return EventTypes <p>List of subscribed event types.</p>
                     * 
                     */
                    std::vector<std::string> GetEventTypes() const;

                    /**
                     * 设置<p>List of subscribed event types.</p>
                     * @param _eventTypes <p>List of subscribed event types.</p>
                     * 
                     */
                    void SetEventTypes(const std::vector<std::string>& _eventTypes);

                    /**
                     * 判断参数 EventTypes 是否已赋值
                     * @return EventTypes 是否已赋值
                     * 
                     */
                    bool EventTypesHasBeenSet() const;

                    /**
                     * 获取<p>Notification method: webhook (Webhook push) or internal (in-site message).</p>
                     * @return NotificationType <p>Notification method: webhook (Webhook push) or internal (in-site message).</p>
                     * 
                     */
                    std::string GetNotificationType() const;

                    /**
                     * 设置<p>Notification method: webhook (Webhook push) or internal (in-site message).</p>
                     * @param _notificationType <p>Notification method: webhook (Webhook push) or internal (in-site message).</p>
                     * 
                     */
                    void SetNotificationType(const std::string& _notificationType);

                    /**
                     * 判断参数 NotificationType 是否已赋值
                     * @return NotificationType 是否已赋值
                     * 
                     */
                    bool NotificationTypeHasBeenSet() const;

                    /**
                     * 获取<p>Webhook push URL. It is null for non-webhook methods.</p>
                     * @return TargetUrl <p>Webhook push URL. It is null for non-webhook methods.</p>
                     * 
                     */
                    std::string GetTargetUrl() const;

                    /**
                     * 设置<p>Webhook push URL. It is null for non-webhook methods.</p>
                     * @param _targetUrl <p>Webhook push URL. It is null for non-webhook methods.</p>
                     * 
                     */
                    void SetTargetUrl(const std::string& _targetUrl);

                    /**
                     * 判断参数 TargetUrl 是否已赋值
                     * @return TargetUrl 是否已赋值
                     * 
                     */
                    bool TargetUrlHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable.</p>
                     * @return IsActive <p>Whether to enable.</p>
                     * 
                     */
                    bool GetIsActive() const;

                    /**
                     * 设置<p>Whether to enable.</p>
                     * @param _isActive <p>Whether to enable.</p>
                     * 
                     */
                    void SetIsActive(const bool& _isActive);

                    /**
                     * 判断参数 IsActive 是否已赋值
                     * @return IsActive 是否已赋值
                     * 
                     */
                    bool IsActiveHasBeenSet() const;

                    /**
                     * 获取<p>Creation time in ISO 8601 format (UTC).</p>
                     * @return CreatedAt <p>Creation time in ISO 8601 format (UTC).</p>
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 设置<p>Creation time in ISO 8601 format (UTC).</p>
                     * @param _createdAt <p>Creation time in ISO 8601 format (UTC).</p>
                     * 
                     */
                    void SetCreatedAt(const std::string& _createdAt);

                    /**
                     * 判断参数 CreatedAt 是否已赋值
                     * @return CreatedAt 是否已赋值
                     * 
                     */
                    bool CreatedAtHasBeenSet() const;

                    /**
                     * 获取<p>Update time in ISO 8601 format (UTC).</p>
                     * @return UpdatedAt <p>Update time in ISO 8601 format (UTC).</p>
                     * 
                     */
                    std::string GetUpdatedAt() const;

                    /**
                     * 设置<p>Update time in ISO 8601 format (UTC).</p>
                     * @param _updatedAt <p>Update time in ISO 8601 format (UTC).</p>
                     * 
                     */
                    void SetUpdatedAt(const std::string& _updatedAt);

                    /**
                     * 判断参数 UpdatedAt 是否已赋值
                     * @return UpdatedAt 是否已赋值
                     * 
                     */
                    bool UpdatedAtHasBeenSet() const;

                private:

                    /**
                     * <p>Subscription ID.</p>
                     */
                    std::string m_subscriptionId;
                    bool m_subscriptionIdHasBeenSet;

                    /**
                     * <p>Site ID.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>List of project IDs subscribed. A null value indicates all projects under the site are subscribed.</p>
                     */
                    std::vector<std::string> m_projectIds;
                    bool m_projectIdsHasBeenSet;

                    /**
                     * <p>List of subscribed event types.</p>
                     */
                    std::vector<std::string> m_eventTypes;
                    bool m_eventTypesHasBeenSet;

                    /**
                     * <p>Notification method: webhook (Webhook push) or internal (in-site message).</p>
                     */
                    std::string m_notificationType;
                    bool m_notificationTypeHasBeenSet;

                    /**
                     * <p>Webhook push URL. It is null for non-webhook methods.</p>
                     */
                    std::string m_targetUrl;
                    bool m_targetUrlHasBeenSet;

                    /**
                     * <p>Whether to enable.</p>
                     */
                    bool m_isActive;
                    bool m_isActiveHasBeenSet;

                    /**
                     * <p>Creation time in ISO 8601 format (UTC).</p>
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>Update time in ISO 8601 format (UTC).</p>
                     */
                    std::string m_updatedAt;
                    bool m_updatedAtHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_EVENTSUBSCRIPTION_H_

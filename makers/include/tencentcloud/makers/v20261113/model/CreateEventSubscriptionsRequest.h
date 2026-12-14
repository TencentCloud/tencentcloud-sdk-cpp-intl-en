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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * CreateEventSubscriptions request structure.
                */
                class CreateEventSubscriptionsRequest : public AbstractModel
                {
                public:
                    CreateEventSubscriptionsRequest();
                    ~CreateEventSubscriptionsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID</p>
                     * @return ZoneId <p>Makers site ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID</p>
                     * @param _zoneId <p>Makers site ID</p>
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
                     * 获取<p>List of subscribed event types. At least 1 event type is required. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain SSL certificate issued)</p>
                     * @return EventTypes <p>List of subscribed event types. At least 1 event type is required. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain SSL certificate issued)</p>
                     * 
                     */
                    std::vector<std::string> GetEventTypes() const;

                    /**
                     * 设置<p>List of subscribed event types. At least 1 event type is required. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain SSL certificate issued)</p>
                     * @param _eventTypes <p>List of subscribed event types. At least 1 event type is required. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain SSL certificate issued)</p>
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
                     * 获取<p>Notification method. Valid values: webhook (Webhook push) and internal (in-app message)</p>
                     * @return NotificationType <p>Notification method. Valid values: webhook (Webhook push) and internal (in-app message)</p>
                     * 
                     */
                    std::string GetNotificationType() const;

                    /**
                     * 设置<p>Notification method. Valid values: webhook (Webhook push) and internal (in-app message)</p>
                     * @param _notificationType <p>Notification method. Valid values: webhook (Webhook push) and internal (in-app message)</p>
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
                     * 获取<p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If not specified, all projects under the site are subscribed (including projects created later)</p>
                     * @return ProjectIds <p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If not specified, all projects under the site are subscribed (including projects created later)</p>
                     * 
                     */
                    std::vector<std::string> GetProjectIds() const;

                    /**
                     * 设置<p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If not specified, all projects under the site are subscribed (including projects created later)</p>
                     * @param _projectIds <p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If not specified, all projects under the site are subscribed (including projects created later)</p>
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
                     * 获取<p>Webhook push URL. It must start with http:// or https:// and can contain up to 500 characters. This parameter is required when NotificationType is webhook</p>
                     * @return TargetUrl <p>Webhook push URL. It must start with http:// or https:// and can contain up to 500 characters. This parameter is required when NotificationType is webhook</p>
                     * 
                     */
                    std::string GetTargetUrl() const;

                    /**
                     * 设置<p>Webhook push URL. It must start with http:// or https:// and can contain up to 500 characters. This parameter is required when NotificationType is webhook</p>
                     * @param _targetUrl <p>Webhook push URL. It must start with http:// or https:// and can contain up to 500 characters. This parameter is required when NotificationType is webhook</p>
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
                     * 获取<p>Webhook authentication Token, 8 to 128 characters in length. It is carried during push for the receiver to verify the source. If not specified, it is automatically generated and returned in the output parameters</p>
                     * @return WebhookToken <p>Webhook authentication Token, 8 to 128 characters in length. It is carried during push for the receiver to verify the source. If not specified, it is automatically generated and returned in the output parameters</p>
                     * 
                     */
                    std::string GetWebhookToken() const;

                    /**
                     * 设置<p>Webhook authentication Token, 8 to 128 characters in length. It is carried during push for the receiver to verify the source. If not specified, it is automatically generated and returned in the output parameters</p>
                     * @param _webhookToken <p>Webhook authentication Token, 8 to 128 characters in length. It is carried during push for the receiver to verify the source. If not specified, it is automatically generated and returned in the output parameters</p>
                     * 
                     */
                    void SetWebhookToken(const std::string& _webhookToken);

                    /**
                     * 判断参数 WebhookToken 是否已赋值
                     * @return WebhookToken 是否已赋值
                     * 
                     */
                    bool WebhookTokenHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable the subscription. Default value: true</p>
                     * @return IsActive <p>Whether to enable the subscription. Default value: true</p>
                     * 
                     */
                    bool GetIsActive() const;

                    /**
                     * 设置<p>Whether to enable the subscription. Default value: true</p>
                     * @param _isActive <p>Whether to enable the subscription. Default value: true</p>
                     * 
                     */
                    void SetIsActive(const bool& _isActive);

                    /**
                     * 判断参数 IsActive 是否已赋值
                     * @return IsActive 是否已赋值
                     * 
                     */
                    bool IsActiveHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>List of subscribed event types. At least 1 event type is required. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain SSL certificate issued)</p>
                     */
                    std::vector<std::string> m_eventTypes;
                    bool m_eventTypesHasBeenSet;

                    /**
                     * <p>Notification method. Valid values: webhook (Webhook push) and internal (in-app message)</p>
                     */
                    std::string m_notificationType;
                    bool m_notificationTypeHasBeenSet;

                    /**
                     * <p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If not specified, all projects under the site are subscribed (including projects created later)</p>
                     */
                    std::vector<std::string> m_projectIds;
                    bool m_projectIdsHasBeenSet;

                    /**
                     * <p>Webhook push URL. It must start with http:// or https:// and can contain up to 500 characters. This parameter is required when NotificationType is webhook</p>
                     */
                    std::string m_targetUrl;
                    bool m_targetUrlHasBeenSet;

                    /**
                     * <p>Webhook authentication Token, 8 to 128 characters in length. It is carried during push for the receiver to verify the source. If not specified, it is automatically generated and returned in the output parameters</p>
                     */
                    std::string m_webhookToken;
                    bool m_webhookTokenHasBeenSet;

                    /**
                     * <p>Whether to enable the subscription. Default value: true</p>
                     */
                    bool m_isActive;
                    bool m_isActiveHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSREQUEST_H_

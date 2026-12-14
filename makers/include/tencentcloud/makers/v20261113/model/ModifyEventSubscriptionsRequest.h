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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYEVENTSUBSCRIPTIONSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYEVENTSUBSCRIPTIONSREQUEST_H_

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
                * ModifyEventSubscriptions request structure.
                */
                class ModifyEventSubscriptionsRequest : public AbstractModel
                {
                public:
                    ModifyEventSubscriptionsRequest();
                    ~ModifyEventSubscriptionsRequest() = default;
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
                     * 获取<p>ID of the subscription to modify, that is, the SubscriptionId returned by CreateEventSubscriptions / DescribeEventSubscriptions</p>
                     * @return SubscriptionId <p>ID of the subscription to modify, that is, the SubscriptionId returned by CreateEventSubscriptions / DescribeEventSubscriptions</p>
                     * 
                     */
                    std::string GetSubscriptionId() const;

                    /**
                     * 设置<p>ID of the subscription to modify, that is, the SubscriptionId returned by CreateEventSubscriptions / DescribeEventSubscriptions</p>
                     * @param _subscriptionId <p>ID of the subscription to modify, that is, the SubscriptionId returned by CreateEventSubscriptions / DescribeEventSubscriptions</p>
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
                     * 获取<p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If specified, the entire list is replaced. If not specified, the existing list remains unchanged</p>
                     * @return ProjectIds <p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If specified, the entire list is replaced. If not specified, the existing list remains unchanged</p>
                     * 
                     */
                    std::vector<std::string> GetProjectIds() const;

                    /**
                     * 设置<p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If specified, the entire list is replaced. If not specified, the existing list remains unchanged</p>
                     * @param _projectIds <p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If specified, the entire list is replaced. If not specified, the existing list remains unchanged</p>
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
                     * 获取<p>List of subscribed event types. If specified, at least 1 event type is required and the entire list is replaced. If not specified, the existing list remains unchanged. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain certificate issued)</p>
                     * @return EventTypes <p>List of subscribed event types. If specified, at least 1 event type is required and the entire list is replaced. If not specified, the existing list remains unchanged. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain certificate issued)</p>
                     * 
                     */
                    std::vector<std::string> GetEventTypes() const;

                    /**
                     * 设置<p>List of subscribed event types. If specified, at least 1 event type is required and the entire list is replaced. If not specified, the existing list remains unchanged. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain certificate issued)</p>
                     * @param _eventTypes <p>List of subscribed event types. If specified, at least 1 event type is required and the entire list is replaced. If not specified, the existing list remains unchanged. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain certificate issued)</p>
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
                     * 获取<p>Webhook push URL, up to 500 characters in length. If not specified, the existing URL remains unchanged</p>
                     * @return TargetUrl <p>Webhook push URL, up to 500 characters in length. If not specified, the existing URL remains unchanged</p>
                     * 
                     */
                    std::string GetTargetUrl() const;

                    /**
                     * 设置<p>Webhook push URL, up to 500 characters in length. If not specified, the existing URL remains unchanged</p>
                     * @param _targetUrl <p>Webhook push URL, up to 500 characters in length. If not specified, the existing URL remains unchanged</p>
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
                     * 获取<p>Webhook authentication token, 8 to 128 characters in length. If not specified, the existing token remains unchanged</p>
                     * @return WebhookToken <p>Webhook authentication token, 8 to 128 characters in length. If not specified, the existing token remains unchanged</p>
                     * 
                     */
                    std::string GetWebhookToken() const;

                    /**
                     * 设置<p>Webhook authentication token, 8 to 128 characters in length. If not specified, the existing token remains unchanged</p>
                     * @param _webhookToken <p>Webhook authentication token, 8 to 128 characters in length. If not specified, the existing token remains unchanged</p>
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
                     * 获取<p>Whether to enable the subscription. If not specified, the existing setting remains unchanged</p>
                     * @return IsActive <p>Whether to enable the subscription. If not specified, the existing setting remains unchanged</p>
                     * 
                     */
                    bool GetIsActive() const;

                    /**
                     * 设置<p>Whether to enable the subscription. If not specified, the existing setting remains unchanged</p>
                     * @param _isActive <p>Whether to enable the subscription. If not specified, the existing setting remains unchanged</p>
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
                     * <p>ID of the subscription to modify, that is, the SubscriptionId returned by CreateEventSubscriptions / DescribeEventSubscriptions</p>
                     */
                    std::string m_subscriptionId;
                    bool m_subscriptionIdHasBeenSet;

                    /**
                     * <p>List of subscribed project IDs. Each ID is 6 to 64 characters in length. If specified, the entire list is replaced. If not specified, the existing list remains unchanged</p>
                     */
                    std::vector<std::string> m_projectIds;
                    bool m_projectIdsHasBeenSet;

                    /**
                     * <p>List of subscribed event types. If specified, at least 1 event type is required and the entire list is replaced. If not specified, the existing list remains unchanged. Valid values: deployment.created (deployment created), deployment.building (deployment building), deployment.succeeded (deployment succeeded), deployment.failed (deployment failed), deployment.promoted (deployment promoted), project.created (project created), project.deleted (project deleted), project.updated (project updated), domain.added (domain added), domain.verified (domain verified), domain.ssl.issued (domain certificate issued)</p>
                     */
                    std::vector<std::string> m_eventTypes;
                    bool m_eventTypesHasBeenSet;

                    /**
                     * <p>Webhook push URL, up to 500 characters in length. If not specified, the existing URL remains unchanged</p>
                     */
                    std::string m_targetUrl;
                    bool m_targetUrlHasBeenSet;

                    /**
                     * <p>Webhook authentication token, 8 to 128 characters in length. If not specified, the existing token remains unchanged</p>
                     */
                    std::string m_webhookToken;
                    bool m_webhookTokenHasBeenSet;

                    /**
                     * <p>Whether to enable the subscription. If not specified, the existing setting remains unchanged</p>
                     */
                    bool m_isActive;
                    bool m_isActiveHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYEVENTSUBSCRIPTIONSREQUEST_H_

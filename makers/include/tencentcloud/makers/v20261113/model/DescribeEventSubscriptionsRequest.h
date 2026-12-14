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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSREQUEST_H_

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
                * DescribeEventSubscriptions request structure.
                */
                class DescribeEventSubscriptionsRequest : public AbstractModel
                {
                public:
                    DescribeEventSubscriptionsRequest();
                    ~DescribeEventSubscriptionsRequest() = default;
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
                     * 获取<p>Page number, starting from 1</p>
                     * @return PageNumber <p>Page number, starting from 1</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number, starting from 1</p>
                     * @param _pageNumber <p>Page number, starting from 1</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>Number of entries per page. Valid values: 1 to 100</p>
                     * @return PageSize <p>Number of entries per page. Valid values: 1 to 100</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of entries per page. Valid values: 1 to 100</p>
                     * @param _pageSize <p>Number of entries per page. Valid values: 1 to 100</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>Filter by project ID. Returns records that subscribe to the specified project or to all projects</p>
                     * @return ProjectId <p>Filter by project ID. Returns records that subscribe to the specified project or to all projects</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>Filter by project ID. Returns records that subscribe to the specified project or to all projects</p>
                     * @param _projectId <p>Filter by project ID. Returns records that subscribe to the specified project or to all projects</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>Filter by event type. Returns subscriptions that include the specified event type. Valid values are the same as EventTypes in CreateEventSubscriptions</p>
                     * @return EventType <p>Filter by event type. Returns subscriptions that include the specified event type. Valid values are the same as EventTypes in CreateEventSubscriptions</p>
                     * 
                     */
                    std::string GetEventType() const;

                    /**
                     * 设置<p>Filter by event type. Returns subscriptions that include the specified event type. Valid values are the same as EventTypes in CreateEventSubscriptions</p>
                     * @param _eventType <p>Filter by event type. Returns subscriptions that include the specified event type. Valid values are the same as EventTypes in CreateEventSubscriptions</p>
                     * 
                     */
                    void SetEventType(const std::string& _eventType);

                    /**
                     * 判断参数 EventType 是否已赋值
                     * @return EventType 是否已赋值
                     * 
                     */
                    bool EventTypeHasBeenSet() const;

                    /**
                     * 获取<p>Filter by notification method. Valid values: webhook (Webhook push) and internal (internal message)</p>
                     * @return NotificationType <p>Filter by notification method. Valid values: webhook (Webhook push) and internal (internal message)</p>
                     * 
                     */
                    std::string GetNotificationType() const;

                    /**
                     * 设置<p>Filter by notification method. Valid values: webhook (Webhook push) and internal (internal message)</p>
                     * @param _notificationType <p>Filter by notification method. Valid values: webhook (Webhook push) and internal (internal message)</p>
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
                     * 获取<p>Filter by enabled status</p>
                     * @return IsActive <p>Filter by enabled status</p>
                     * 
                     */
                    bool GetIsActive() const;

                    /**
                     * 设置<p>Filter by enabled status</p>
                     * @param _isActive <p>Filter by enabled status</p>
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
                     * <p>Page number, starting from 1</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of entries per page. Valid values: 1 to 100</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>Filter by project ID. Returns records that subscribe to the specified project or to all projects</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Filter by event type. Returns subscriptions that include the specified event type. Valid values are the same as EventTypes in CreateEventSubscriptions</p>
                     */
                    std::string m_eventType;
                    bool m_eventTypeHasBeenSet;

                    /**
                     * <p>Filter by notification method. Valid values: webhook (Webhook push) and internal (internal message)</p>
                     */
                    std::string m_notificationType;
                    bool m_notificationTypeHasBeenSet;

                    /**
                     * <p>Filter by enabled status</p>
                     */
                    bool m_isActive;
                    bool m_isActiveHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSREQUEST_H_

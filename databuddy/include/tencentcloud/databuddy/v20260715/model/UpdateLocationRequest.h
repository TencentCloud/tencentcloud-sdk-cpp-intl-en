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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATELOCATIONREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATELOCATIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/LocationUpdate.h>
#include <tencentcloud/databuddy/v20260715/model/CosEventSubscription.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * UpdateLocation request structure.
                */
                class UpdateLocationRequest : public AbstractModel
                {
                public:
                    UpdateLocationRequest();
                    ~UpdateLocationRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Storage location name. Required.
                     * @return LocationName Storage location name. Required.
                     * 
                     */
                    std::string GetLocationName() const;

                    /**
                     * 设置Storage location name. Required.
                     * @param _locationName Storage location name. Required.
                     * 
                     */
                    void SetLocationName(const std::string& _locationName);

                    /**
                     * 判断参数 LocationName 是否已赋值
                     * @return LocationName 是否已赋值
                     * 
                     */
                    bool LocationNameHasBeenSet() const;

                    /**
                     * 获取List of operations for updating the location. Required.
                     * @return Updates List of operations for updating the location. Required.
                     * 
                     */
                    std::vector<LocationUpdate> GetUpdates() const;

                    /**
                     * 设置List of operations for updating the location. Required.
                     * @param _updates List of operations for updating the location. Required.
                     * 
                     */
                    void SetUpdates(const std::vector<LocationUpdate>& _updates);

                    /**
                     * 判断参数 Updates 是否已赋值
                     * @return Updates 是否已赋值
                     * 
                     */
                    bool UpdatesHasBeenSet() const;

                    /**
                     * 获取Unique id of the workspace where the call is made. Required.
                     * @return WorkspaceId Unique id of the workspace where the call is made. Required.
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Unique id of the workspace where the call is made. Required.
                     * @param _workspaceId Unique id of the workspace where the call is made. Required.
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取COS file event subscription configuration. Optional. If not set, the existing subscription remains unchanged (only effective for COS-type locations). If set, the system first resubscribes with the new configuration (overwrites for the same bucket, idempotent), and then updates the Location metadata. Used together with modify_file_event_subscription in Updates to express the on/off operation: if Updates contains this type and this field has a value, the subscription is enabled or edited; if Updates contains this type and this field is not set, the subscription is disabled; if Updates does not contain this type, the default semantics apply (not set means no change, set means overwrite).
                     * @return FileEventSubscription COS file event subscription configuration. Optional. If not set, the existing subscription remains unchanged (only effective for COS-type locations). If set, the system first resubscribes with the new configuration (overwrites for the same bucket, idempotent), and then updates the Location metadata. Used together with modify_file_event_subscription in Updates to express the on/off operation: if Updates contains this type and this field has a value, the subscription is enabled or edited; if Updates contains this type and this field is not set, the subscription is disabled; if Updates does not contain this type, the default semantics apply (not set means no change, set means overwrite).
                     * 
                     */
                    CosEventSubscription GetFileEventSubscription() const;

                    /**
                     * 设置COS file event subscription configuration. Optional. If not set, the existing subscription remains unchanged (only effective for COS-type locations). If set, the system first resubscribes with the new configuration (overwrites for the same bucket, idempotent), and then updates the Location metadata. Used together with modify_file_event_subscription in Updates to express the on/off operation: if Updates contains this type and this field has a value, the subscription is enabled or edited; if Updates contains this type and this field is not set, the subscription is disabled; if Updates does not contain this type, the default semantics apply (not set means no change, set means overwrite).
                     * @param _fileEventSubscription COS file event subscription configuration. Optional. If not set, the existing subscription remains unchanged (only effective for COS-type locations). If set, the system first resubscribes with the new configuration (overwrites for the same bucket, idempotent), and then updates the Location metadata. Used together with modify_file_event_subscription in Updates to express the on/off operation: if Updates contains this type and this field has a value, the subscription is enabled or edited; if Updates contains this type and this field is not set, the subscription is disabled; if Updates does not contain this type, the default semantics apply (not set means no change, set means overwrite).
                     * 
                     */
                    void SetFileEventSubscription(const CosEventSubscription& _fileEventSubscription);

                    /**
                     * 判断参数 FileEventSubscription 是否已赋值
                     * @return FileEventSubscription 是否已赋值
                     * 
                     */
                    bool FileEventSubscriptionHasBeenSet() const;

                private:

                    /**
                     * Storage location name. Required.
                     */
                    std::string m_locationName;
                    bool m_locationNameHasBeenSet;

                    /**
                     * List of operations for updating the location. Required.
                     */
                    std::vector<LocationUpdate> m_updates;
                    bool m_updatesHasBeenSet;

                    /**
                     * Unique id of the workspace where the call is made. Required.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * COS file event subscription configuration. Optional. If not set, the existing subscription remains unchanged (only effective for COS-type locations). If set, the system first resubscribes with the new configuration (overwrites for the same bucket, idempotent), and then updates the Location metadata. Used together with modify_file_event_subscription in Updates to express the on/off operation: if Updates contains this type and this field has a value, the subscription is enabled or edited; if Updates contains this type and this field is not set, the subscription is disabled; if Updates does not contain this type, the default semantics apply (not set means no change, set means overwrite).
                     */
                    CosEventSubscription m_fileEventSubscription;
                    bool m_fileEventSubscriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATELOCATIONREQUEST_H_

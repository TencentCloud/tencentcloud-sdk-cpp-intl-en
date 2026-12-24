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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILPOLICYBINDING_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILPOLICYBINDING_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Runtime projection of custom security guardrails to Kong Route.
                */
                class CustomGuardrailPolicyBinding : public AbstractModel
                {
                public:
                    CustomGuardrailPolicyBinding();
                    ~CustomGuardrailPolicyBinding() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Business resource type.</p>
                     * @return ResourceType <p>Business resource type.</p>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Business resource type.</p>
                     * @param _resourceType <p>Business resource type.</p>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Business resource ID.</p>
                     * @return ResourceId <p>Business resource ID.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Business resource ID.</p>
                     * @param _resourceId <p>Business resource ID.</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Business resource name.</p>
                     * @return ResourceName <p>Business resource name.</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>Business resource name.</p>
                     * @param _resourceName <p>Business resource name.</p>
                     * 
                     */
                    void SetResourceName(const std::string& _resourceName);

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取<p>Resource access path.</p>
                     * @return Path <p>Resource access path.</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Resource access path.</p>
                     * @param _path <p>Resource access path.</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>Data plane parsing protocol.</p>
                     * @return Protocol <p>Data plane parsing protocol.</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>Data plane parsing protocol.</p>
                     * @param _protocol <p>Data plane parsing protocol.</p>
                     * 
                     */
                    void SetProtocol(const std::string& _protocol);

                    /**
                     * 判断参数 Protocol 是否已赋值
                     * @return Protocol 是否已赋值
                     * 
                     */
                    bool ProtocolHasBeenSet() const;

                    /**
                     * 获取<p>Underlying Kong Route ID.</p>
                     * @return RouteId <p>Underlying Kong Route ID.</p>
                     * 
                     */
                    std::string GetRouteId() const;

                    /**
                     * 设置<p>Underlying Kong Route ID.</p>
                     * @param _routeId <p>Underlying Kong Route ID.</p>
                     * 
                     */
                    void SetRouteId(const std::string& _routeId);

                    /**
                     * 判断参数 RouteId 是否已赋值
                     * @return RouteId 是否已赋值
                     * 
                     */
                    bool RouteIdHasBeenSet() const;

                    /**
                     * 获取<p>ID of the cngw-ai-custom-guardrail plugin instance bound to the Route. This field may not exist if the plugin is not projected, disabled, or fails to synchronize.</p>
                     * @return PluginId <p>ID of the cngw-ai-custom-guardrail plugin instance bound to the Route. This field may not exist if the plugin is not projected, disabled, or fails to synchronize.</p>
                     * 
                     */
                    std::string GetPluginId() const;

                    /**
                     * 设置<p>ID of the cngw-ai-custom-guardrail plugin instance bound to the Route. This field may not exist if the plugin is not projected, disabled, or fails to synchronize.</p>
                     * @param _pluginId <p>ID of the cngw-ai-custom-guardrail plugin instance bound to the Route. This field may not exist if the plugin is not projected, disabled, or fails to synchronize.</p>
                     * 
                     */
                    void SetPluginId(const std::string& _pluginId);

                    /**
                     * 判断参数 PluginId 是否已赋值
                     * @return PluginId 是否已赋值
                     * 
                     */
                    bool PluginIdHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     * @return SyncStatus <p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置<p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     * @param _syncStatus <p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     * 
                     */
                    void SetSyncStatus(const std::string& _syncStatus);

                    /**
                     * 判断参数 SyncStatus 是否已赋值
                     * @return SyncStatus 是否已赋值
                     * 
                     */
                    bool SyncStatusHasBeenSet() const;

                    /**
                     * 获取<p>Summary of the last synchronization error.</p>
                     * @return SyncError <p>Summary of the last synchronization error.</p>
                     * 
                     */
                    std::string GetSyncError() const;

                    /**
                     * 设置<p>Summary of the last synchronization error.</p>
                     * @param _syncError <p>Summary of the last synchronization error.</p>
                     * 
                     */
                    void SetSyncError(const std::string& _syncError);

                    /**
                     * 判断参数 SyncError 是否已赋值
                     * @return SyncError 是否已赋值
                     * 
                     */
                    bool SyncErrorHasBeenSet() const;

                private:

                    /**
                     * <p>Business resource type.</p>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Business resource ID.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Business resource name.</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>Resource access path.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Data plane parsing protocol.</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>Underlying Kong Route ID.</p>
                     */
                    std::string m_routeId;
                    bool m_routeIdHasBeenSet;

                    /**
                     * <p>ID of the cngw-ai-custom-guardrail plugin instance bound to the Route. This field may not exist if the plugin is not projected, disabled, or fails to synchronize.</p>
                     */
                    std::string m_pluginId;
                    bool m_pluginIdHasBeenSet;

                    /**
                     * <p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * <p>Summary of the last synchronization error.</p>
                     */
                    std::string m_syncError;
                    bool m_syncErrorHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILPOLICYBINDING_H_

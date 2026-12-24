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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWCUSTOMGUARDRAILPOLICYRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWCUSTOMGUARDRAILPOLICYRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailPolicy.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailResourceRef.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailSyncFailure.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Result of modifying a custom guardrail policy.
                */
                class ModifyAIGWCustomGuardrailPolicyResult : public AbstractModel
                {
                public:
                    ModifyAIGWCustomGuardrailPolicyResult();
                    ~ModifyAIGWCustomGuardrailPolicyResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Whether this configuration synchronization is fully successful. Even if the TencentCloud API does not return Response.Error, you still need to check this value, SyncStatus, and FailedResources.</p>
                     * @return Success <p>Whether this configuration synchronization is fully successful. Even if the TencentCloud API does not return Response.Error, you still need to check this value, SyncStatus, and FailedResources.</p>
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置<p>Whether this configuration synchronization is fully successful. Even if the TencentCloud API does not return Response.Error, you still need to check this value, SyncStatus, and FailedResources.</p>
                     * @param _success <p>Whether this configuration synchronization is fully successful. Even if the TencentCloud API does not return Response.Error, you still need to check this value, SyncStatus, and FailedResources.</p>
                     * 
                     */
                    void SetSuccess(const bool& _success);

                    /**
                     * 判断参数 Success 是否已赋值
                     * @return Success 是否已赋值
                     * 
                     */
                    bool SuccessHasBeenSet() const;

                    /**
                     * 获取<p>Updated policy.</p>
                     * @return Policy <p>Updated policy.</p>
                     * 
                     */
                    CustomGuardrailPolicy GetPolicy() const;

                    /**
                     * 设置<p>Updated policy.</p>
                     * @param _policy <p>Updated policy.</p>
                     * 
                     */
                    void SetPolicy(const CustomGuardrailPolicy& _policy);

                    /**
                     * 判断参数 Policy 是否已赋值
                     * @return Policy 是否已赋值
                     * 
                     */
                    bool PolicyHasBeenSet() const;

                    /**
                     * 获取<p>Business resource references successfully synchronized this time. The Modify response does not return a strict incremental difference set.</p>
                     * @return AddedResources <p>Business resource references successfully synchronized this time. The Modify response does not return a strict incremental difference set.</p>
                     * 
                     */
                    std::vector<CustomGuardrailResourceRef> GetAddedResources() const;

                    /**
                     * 设置<p>Business resource references successfully synchronized this time. The Modify response does not return a strict incremental difference set.</p>
                     * @param _addedResources <p>Business resource references successfully synchronized this time. The Modify response does not return a strict incremental difference set.</p>
                     * 
                     */
                    void SetAddedResources(const std::vector<CustomGuardrailResourceRef>& _addedResources);

                    /**
                     * 判断参数 AddedResources 是否已赋值
                     * @return AddedResources 是否已赋值
                     * 
                     */
                    bool AddedResourcesHasBeenSet() const;

                    /**
                     * 获取<p>Number of Route bindings removed compared with those before modification. A business resource can have multiple routes, so this number is not equal to the number of business resources.</p>
                     * @return RemovedCount <p>Number of Route bindings removed compared with those before modification. A business resource can have multiple routes, so this number is not equal to the number of business resources.</p>
                     * 
                     */
                    int64_t GetRemovedCount() const;

                    /**
                     * 设置<p>Number of Route bindings removed compared with those before modification. A business resource can have multiple routes, so this number is not equal to the number of business resources.</p>
                     * @param _removedCount <p>Number of Route bindings removed compared with those before modification. A business resource can have multiple routes, so this number is not equal to the number of business resources.</p>
                     * 
                     */
                    void SetRemovedCount(const int64_t& _removedCount);

                    /**
                     * 判断参数 RemovedCount 是否已赋值
                     * @return RemovedCount 是否已赋值
                     * 
                     */
                    bool RemovedCountHasBeenSet() const;

                    /**
                     * 获取<p>Failed resources and reasons. If this field is not empty, configuration synchronization still needs to be processed. Do not determine that all operations are successful based on HTTP 200.</p>
                     * @return FailedResources <p>Failed resources and reasons. If this field is not empty, configuration synchronization still needs to be processed. Do not determine that all operations are successful based on HTTP 200.</p>
                     * 
                     */
                    std::vector<CustomGuardrailSyncFailure> GetFailedResources() const;

                    /**
                     * 设置<p>Failed resources and reasons. If this field is not empty, configuration synchronization still needs to be processed. Do not determine that all operations are successful based on HTTP 200.</p>
                     * @param _failedResources <p>Failed resources and reasons. If this field is not empty, configuration synchronization still needs to be processed. Do not determine that all operations are successful based on HTTP 200.</p>
                     * 
                     */
                    void SetFailedResources(const std::vector<CustomGuardrailSyncFailure>& _failedResources);

                    /**
                     * 判断参数 FailedResources 是否已赋值
                     * @return FailedResources 是否已赋值
                     * 
                     */
                    bool FailedResourcesHasBeenSet() const;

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

                private:

                    /**
                     * <p>Whether this configuration synchronization is fully successful. Even if the TencentCloud API does not return Response.Error, you still need to check this value, SyncStatus, and FailedResources.</p>
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * <p>Updated policy.</p>
                     */
                    CustomGuardrailPolicy m_policy;
                    bool m_policyHasBeenSet;

                    /**
                     * <p>Business resource references successfully synchronized this time. The Modify response does not return a strict incremental difference set.</p>
                     */
                    std::vector<CustomGuardrailResourceRef> m_addedResources;
                    bool m_addedResourcesHasBeenSet;

                    /**
                     * <p>Number of Route bindings removed compared with those before modification. A business resource can have multiple routes, so this number is not equal to the number of business resources.</p>
                     */
                    int64_t m_removedCount;
                    bool m_removedCountHasBeenSet;

                    /**
                     * <p>Failed resources and reasons. If this field is not empty, configuration synchronization still needs to be processed. Do not determine that all operations are successful based on HTTP 200.</p>
                     */
                    std::vector<CustomGuardrailSyncFailure> m_failedResources;
                    bool m_failedResourcesHasBeenSet;

                    /**
                     * <p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWCUSTOMGUARDRAILPOLICYRESULT_H_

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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMERGROUP_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMERGROUP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelScope.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAllowedModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Consumer group structure.
                */
                class CNAPIGwConsumerGroup : public AbstractModel
                {
                public:
                    CNAPIGwConsumerGroup();
                    ~CNAPIGwConsumerGroup() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Group id.</p>
                     * @return ConsumerGroupId <p>Group id.</p>
                     * 
                     */
                    std::string GetConsumerGroupId() const;

                    /**
                     * 设置<p>Group id.</p>
                     * @param _consumerGroupId <p>Group id.</p>
                     * 
                     */
                    void SetConsumerGroupId(const std::string& _consumerGroupId);

                    /**
                     * 判断参数 ConsumerGroupId 是否已赋值
                     * @return ConsumerGroupId 是否已赋值
                     * 
                     */
                    bool ConsumerGroupIdHasBeenSet() const;

                    /**
                     * 获取<p>Name.</p>
                     * @return Name <p>Name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Name.</p>
                     * @param _name <p>Name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Status: Disable/Enable.</p>
                     * @return Status <p>Status: Disable/Enable.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Status: Disable/Enable.</p>
                     * @param _status <p>Status: Disable/Enable.</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Update time yyyy-MM-dd hh:mm:ss</p>
                     * @return ModifyTime <p>Update time yyyy-MM-dd hh:mm:ss</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>Update time yyyy-MM-dd hh:mm:ss</p>
                     * @param _modifyTime <p>Update time yyyy-MM-dd hh:mm:ss</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>Number of bound consumers.</p>
                     * @return BindCount <p>Number of bound consumers.</p>
                     * 
                     */
                    uint64_t GetBindCount() const;

                    /**
                     * 设置<p>Number of bound consumers.</p>
                     * @param _bindCount <p>Number of bound consumers.</p>
                     * 
                     */
                    void SetBindCount(const uint64_t& _bindCount);

                    /**
                     * 判断参数 BindCount 是否已赋值
                     * @return BindCount 是否已赋值
                     * 
                     */
                    bool BindCountHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Succes: Succeeded</li></ul>
                     * @return SyncStatus <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Succes: Succeeded</li></ul>
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置<p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Succes: Succeeded</li></ul>
                     * @param _syncStatus <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Succes: Succeeded</li></ul>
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
                     * 获取<p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * @return SourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * @param _sourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization version.</p>
                     * @return SyncedVersion <p>Synchronization version.</p>
                     * 
                     */
                    std::string GetSyncedVersion() const;

                    /**
                     * 设置<p>Synchronization version.</p>
                     * @param _syncedVersion <p>Synchronization version.</p>
                     * 
                     */
                    void SetSyncedVersion(const std::string& _syncedVersion);

                    /**
                     * 判断参数 SyncedVersion 是否已赋值
                     * @return SyncedVersion 是否已赋值
                     * 
                     */
                    bool SyncedVersionHasBeenSet() const;

                    /**
                     * 获取<p>Read-only external identifier of the retained organization department. Returned only for SoftDeleted objects. Used for subsequent deletion checks and not displayed on the basic information page.</p>
                     * @return ExternalId <p>Read-only external identifier of the retained organization department. Returned only for SoftDeleted objects. Used for subsequent deletion checks and not displayed on the basic information page.</p>
                     * 
                     */
                    std::string GetExternalId() const;

                    /**
                     * 设置<p>Read-only external identifier of the retained organization department. Returned only for SoftDeleted objects. Used for subsequent deletion checks and not displayed on the basic information page.</p>
                     * @param _externalId <p>Read-only external identifier of the retained organization department. Returned only for SoftDeleted objects. Used for subsequent deletion checks and not displayed on the basic information page.</p>
                     * 
                     */
                    void SetExternalId(const std::string& _externalId);

                    /**
                     * 判断参数 ExternalId 是否已赋值
                     * @return ExternalId 是否已赋值
                     * 
                     */
                    bool ExternalIdHasBeenSet() const;

                    /**
                     * 获取<p>Available scope of models in the group.</p>
                     * @return ModelScope <p>Available scope of models in the group.</p>
                     * 
                     */
                    AIGWModelScope GetModelScope() const;

                    /**
                     * 设置<p>Available scope of models in the group.</p>
                     * @param _modelScope <p>Available scope of models in the group.</p>
                     * 
                     */
                    void SetModelScope(const AIGWModelScope& _modelScope);

                    /**
                     * 判断参数 ModelScope 是否已赋值
                     * @return ModelScope 是否已赋值
                     * 
                     */
                    bool ModelScopeHasBeenSet() const;

                    /**
                     * 获取<p>Effective model + provider details.</p>
                     * @return EffectiveAllowedModels <p>Effective model + provider details.</p>
                     * 
                     */
                    std::vector<AIGWAllowedModel> GetEffectiveAllowedModels() const;

                    /**
                     * 设置<p>Effective model + provider details.</p>
                     * @param _effectiveAllowedModels <p>Effective model + provider details.</p>
                     * 
                     */
                    void SetEffectiveAllowedModels(const std::vector<AIGWAllowedModel>& _effectiveAllowedModels);

                    /**
                     * 判断参数 EffectiveAllowedModels 是否已赋值
                     * @return EffectiveAllowedModels 是否已赋值
                     * 
                     */
                    bool EffectiveAllowedModelsHasBeenSet() const;

                private:

                    /**
                     * <p>Group id.</p>
                     */
                    std::string m_consumerGroupId;
                    bool m_consumerGroupIdHasBeenSet;

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Status: Disable/Enable.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Update time yyyy-MM-dd hh:mm:ss</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>Number of bound consumers.</p>
                     */
                    uint64_t m_bindCount;
                    bool m_bindCountHasBeenSet;

                    /**
                     * <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Succes: Succeeded</li></ul>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>Synchronization version.</p>
                     */
                    std::string m_syncedVersion;
                    bool m_syncedVersionHasBeenSet;

                    /**
                     * <p>Read-only external identifier of the retained organization department. Returned only for SoftDeleted objects. Used for subsequent deletion checks and not displayed on the basic information page.</p>
                     */
                    std::string m_externalId;
                    bool m_externalIdHasBeenSet;

                    /**
                     * <p>Available scope of models in the group.</p>
                     */
                    AIGWModelScope m_modelScope;
                    bool m_modelScopeHasBeenSet;

                    /**
                     * <p>Effective model + provider details.</p>
                     */
                    std::vector<AIGWAllowedModel> m_effectiveAllowedModels;
                    bool m_effectiveAllowedModelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMERGROUP_H_

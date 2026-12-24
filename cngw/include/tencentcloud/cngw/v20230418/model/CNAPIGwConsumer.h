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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMER_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwConsumerGroup.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelScope.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAllowedModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWConsumerModelScope.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Consumer structure.
                */
                class CNAPIGwConsumer : public AbstractModel
                {
                public:
                    CNAPIGwConsumer();
                    ~CNAPIGwConsumer() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Consumer ID.</p>
                     * @return ConsumerId <p>Consumer ID.</p>
                     * 
                     */
                    std::string GetConsumerId() const;

                    /**
                     * 设置<p>Consumer ID.</p>
                     * @param _consumerId <p>Consumer ID.</p>
                     * 
                     */
                    void SetConsumerId(const std::string& _consumerId);

                    /**
                     * 判断参数 ConsumerId 是否已赋值
                     * @return ConsumerId 是否已赋值
                     * 
                     */
                    bool ConsumerIdHasBeenSet() const;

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
                     * 获取<p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * @return Priority <p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * 
                     */
                    std::string GetPriority() const;

                    /**
                     * 设置<p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * @param _priority <p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * 
                     */
                    void SetPriority(const std::string& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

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
                     * 获取<p>Consumer group.</p>
                     * @return ConsumerGroups <p>Consumer group.</p>
                     * 
                     */
                    std::vector<CNAPIGwConsumerGroup> GetConsumerGroups() const;

                    /**
                     * 设置<p>Consumer group.</p>
                     * @param _consumerGroups <p>Consumer group.</p>
                     * 
                     */
                    void SetConsumerGroups(const std::vector<CNAPIGwConsumerGroup>& _consumerGroups);

                    /**
                     * 判断参数 ConsumerGroups 是否已赋值
                     * @return ConsumerGroups 是否已赋值
                     * 
                     */
                    bool ConsumerGroupsHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li></ul>
                     * @return SyncStatus <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li></ul>
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置<p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li></ul>
                     * @param _syncStatus <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li></ul>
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
                     * 获取<p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>SecretKey: Secret key</li></ul>
                     * @return SourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>SecretKey: Secret key</li></ul>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>SecretKey: Secret key</li></ul>
                     * @param _sourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>SecretKey: Secret key</li></ul>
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
                     * 获取<p>Display name of the consumer. The directory synchronization object can be different from the login name.</p>
                     * @return DisplayName <p>Display name of the consumer. The directory synchronization object can be different from the login name.</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>Display name of the consumer. The directory synchronization object can be different from the login name.</p>
                     * @param _displayName <p>Display name of the consumer. The directory synchronization object can be different from the login name.</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>Consumer login name.</p>
                     * @return UserName <p>Consumer login name.</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>Consumer login name.</p>
                     * @param _userName <p>Consumer login name.</p>
                     * 
                     */
                    void SetUserName(const std::string& _userName);

                    /**
                     * 判断参数 UserName 是否已赋值
                     * @return UserName 是否已赋值
                     * 
                     */
                    bool UserNameHasBeenSet() const;

                    /**
                     * 获取<p>Directory consumer status: active / disabled / soft_deleted. The original values of the existing API are retained and not converted to AIGW enums.</p>
                     * @return Status <p>Directory consumer status: active / disabled / soft_deleted. The original values of the existing API are retained and not converted to AIGW enums.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Directory consumer status: active / disabled / soft_deleted. The original values of the existing API are retained and not converted to AIGW enums.</p>
                     * @param _status <p>Directory consumer status: active / disabled / soft_deleted. The original values of the existing API are retained and not converted to AIGW enums.</p>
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
                     * 获取<p>Consumer source: manual / sync. Directory isolation and read-only rules for synchronization objects are retained.</p>
                     * @return Origin <p>Consumer source: manual / sync. Directory isolation and read-only rules for synchronization objects are retained.</p>
                     * 
                     */
                    std::string GetOrigin() const;

                    /**
                     * 设置<p>Consumer source: manual / sync. Directory isolation and read-only rules for synchronization objects are retained.</p>
                     * @param _origin <p>Consumer source: manual / sync. Directory isolation and read-only rules for synchronization objects are retained.</p>
                     * 
                     */
                    void SetOrigin(const std::string& _origin);

                    /**
                     * 判断参数 Origin 是否已赋值
                     * @return Origin 是否已赋值
                     * 
                     */
                    bool OriginHasBeenSet() const;

                    /**
                     * 获取<p>ID of the synchronization source that created this consumer. This can be empty for manual consumers.</p>
                     * @return SyncSourceId <p>ID of the synchronization source that created this consumer. This can be empty for manual consumers.</p>
                     * 
                     */
                    std::string GetSyncSourceId() const;

                    /**
                     * 设置<p>ID of the synchronization source that created this consumer. This can be empty for manual consumers.</p>
                     * @param _syncSourceId <p>ID of the synchronization source that created this consumer. This can be empty for manual consumers.</p>
                     * 
                     */
                    void SetSyncSourceId(const std::string& _syncSourceId);

                    /**
                     * 判断参数 SyncSourceId 是否已赋值
                     * @return SyncSourceId 是否已赋值
                     * 
                     */
                    bool SyncSourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Stable identifier of the object in the external directory. This can be empty for manual consumers.</p>
                     * @return ExternalId <p>Stable identifier of the object in the external directory. This can be empty for manual consumers.</p>
                     * 
                     */
                    std::string GetExternalId() const;

                    /**
                     * 设置<p>Stable identifier of the object in the external directory. This can be empty for manual consumers.</p>
                     * @param _externalId <p>Stable identifier of the object in the external directory. This can be empty for manual consumers.</p>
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
                     * 获取<p>Available scope of the model.</p>
                     * @return ModelScope <p>Available scope of the model.</p>
                     * 
                     */
                    AIGWModelScope GetModelScope() const;

                    /**
                     * 设置<p>Available scope of the model.</p>
                     * @param _modelScope <p>Available scope of the model.</p>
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

                    /**
                     * 获取<p>Model scope inherited from the consumer group.</p>
                     * @return ConsumerInheritModelScope <p>Model scope inherited from the consumer group.</p>
                     * 
                     */
                    AIGWConsumerModelScope GetConsumerInheritModelScope() const;

                    /**
                     * 设置<p>Model scope inherited from the consumer group.</p>
                     * @param _consumerInheritModelScope <p>Model scope inherited from the consumer group.</p>
                     * 
                     */
                    void SetConsumerInheritModelScope(const AIGWConsumerModelScope& _consumerInheritModelScope);

                    /**
                     * 判断参数 ConsumerInheritModelScope 是否已赋值
                     * @return ConsumerInheritModelScope 是否已赋值
                     * 
                     */
                    bool ConsumerInheritModelScopeHasBeenSet() const;

                private:

                    /**
                     * <p>Consumer ID.</p>
                     */
                    std::string m_consumerId;
                    bool m_consumerIdHasBeenSet;

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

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
                     * <p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     */
                    std::string m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Consumer group.</p>
                     */
                    std::vector<CNAPIGwConsumerGroup> m_consumerGroups;
                    bool m_consumerGroupsHasBeenSet;

                    /**
                     * <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li></ul>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * <p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>SecretKey: Secret key</li></ul>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>Synchronization version.</p>
                     */
                    std::string m_syncedVersion;
                    bool m_syncedVersionHasBeenSet;

                    /**
                     * <p>Display name of the consumer. The directory synchronization object can be different from the login name.</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Consumer login name.</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>Directory consumer status: active / disabled / soft_deleted. The original values of the existing API are retained and not converted to AIGW enums.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Consumer source: manual / sync. Directory isolation and read-only rules for synchronization objects are retained.</p>
                     */
                    std::string m_origin;
                    bool m_originHasBeenSet;

                    /**
                     * <p>ID of the synchronization source that created this consumer. This can be empty for manual consumers.</p>
                     */
                    std::string m_syncSourceId;
                    bool m_syncSourceIdHasBeenSet;

                    /**
                     * <p>Stable identifier of the object in the external directory. This can be empty for manual consumers.</p>
                     */
                    std::string m_externalId;
                    bool m_externalIdHasBeenSet;

                    /**
                     * <p>Available scope of the model.</p>
                     */
                    AIGWModelScope m_modelScope;
                    bool m_modelScopeHasBeenSet;

                    /**
                     * <p>Effective model + provider details.</p>
                     */
                    std::vector<AIGWAllowedModel> m_effectiveAllowedModels;
                    bool m_effectiveAllowedModelsHasBeenSet;

                    /**
                     * <p>Model scope inherited from the consumer group.</p>
                     */
                    AIGWConsumerModelScope m_consumerInheritModelScope;
                    bool m_consumerInheritModelScopeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMER_H_

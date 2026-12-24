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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWExactCacheConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWSemanticCacheConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Model API cache configuration
                */
                class AIGWLLMCacheConfig : public AbstractModel
                {
                public:
                    AIGWLLMCacheConfig();
                    ~AIGWLLMCacheConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Gateway instance ID.</p>
                     * @return GatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance ID.</p>
                     * @param _gatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li></ul>
                     * @return ResourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li></ul>
                     * @param _resourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li></ul>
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
                     * 获取<p>Resource ID.</p>
                     * @return ResourceId <p>Resource ID.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Resource ID.</p>
                     * @param _resourceId <p>Resource ID.</p>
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
                     * 获取<p>Resource name.</p>
                     * @return ResourceName <p>Resource name.</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>Resource name.</p>
                     * @param _resourceName <p>Resource name.</p>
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
                     * 获取<p>Whether to enable.</p>
                     * @return Enable <p>Whether to enable.</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>Whether to enable.</p>
                     * @param _enable <p>Whether to enable.</p>
                     * 
                     */
                    void SetEnable(const bool& _enable);

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

                    /**
                     * 获取<p>Precise cache configuration.</p>
                     * @return ExactCache <p>Precise cache configuration.</p>
                     * 
                     */
                    AIGWExactCacheConfig GetExactCache() const;

                    /**
                     * 设置<p>Precise cache configuration.</p>
                     * @param _exactCache <p>Precise cache configuration.</p>
                     * 
                     */
                    void SetExactCache(const AIGWExactCacheConfig& _exactCache);

                    /**
                     * 判断参数 ExactCache 是否已赋值
                     * @return ExactCache 是否已赋值
                     * 
                     */
                    bool ExactCacheHasBeenSet() const;

                    /**
                     * 获取<p>Semantic cache configuration.</p>
                     * @return SemanticCache <p>Semantic cache configuration.</p>
                     * 
                     */
                    AIGWSemanticCacheConfig GetSemanticCache() const;

                    /**
                     * 设置<p>Semantic cache configuration.</p>
                     * @param _semanticCache <p>Semantic cache configuration.</p>
                     * 
                     */
                    void SetSemanticCache(const AIGWSemanticCacheConfig& _semanticCache);

                    /**
                     * 判断参数 SemanticCache 是否已赋值
                     * @return SemanticCache 是否已赋值
                     * 
                     */
                    bool SemanticCacheHasBeenSet() const;

                    /**
                     * 获取<p>Enable cache isolation.</p>
                     * @return EnableCacheIsolation <p>Enable cache isolation.</p>
                     * 
                     */
                    bool GetEnableCacheIsolation() const;

                    /**
                     * 设置<p>Enable cache isolation.</p>
                     * @param _enableCacheIsolation <p>Enable cache isolation.</p>
                     * 
                     */
                    void SetEnableCacheIsolation(const bool& _enableCacheIsolation);

                    /**
                     * 判断参数 EnableCacheIsolation 是否已赋值
                     * @return EnableCacheIsolation 是否已赋值
                     * 
                     */
                    bool EnableCacheIsolationHasBeenSet() const;

                    /**
                     * 获取<p>Cache isolation dimension.</p>
                     * @return CacheIsolationDimension <p>Cache isolation dimension.</p>
                     * 
                     */
                    std::string GetCacheIsolationDimension() const;

                    /**
                     * 设置<p>Cache isolation dimension.</p>
                     * @param _cacheIsolationDimension <p>Cache isolation dimension.</p>
                     * 
                     */
                    void SetCacheIsolationDimension(const std::string& _cacheIsolationDimension);

                    /**
                     * 判断参数 CacheIsolationDimension 是否已赋值
                     * @return CacheIsolationDimension 是否已赋值
                     * 
                     */
                    bool CacheIsolationDimensionHasBeenSet() const;

                    /**
                     * 获取<p>Cache only successful requests.</p>
                     * @return CacheOnlySuccess <p>Cache only successful requests.</p>
                     * 
                     */
                    bool GetCacheOnlySuccess() const;

                    /**
                     * 设置<p>Cache only successful requests.</p>
                     * @param _cacheOnlySuccess <p>Cache only successful requests.</p>
                     * 
                     */
                    void SetCacheOnlySuccess(const bool& _cacheOnlySuccess);

                    /**
                     * 判断参数 CacheOnlySuccess 是否已赋值
                     * @return CacheOnlySuccess 是否已赋值
                     * 
                     */
                    bool CacheOnlySuccessHasBeenSet() const;

                    /**
                     * 获取<p>Cache header identifier.</p>
                     * @return CacheHeaderIndicator <p>Cache header identifier.</p>
                     * 
                     */
                    bool GetCacheHeaderIndicator() const;

                    /**
                     * 设置<p>Cache header identifier.</p>
                     * @param _cacheHeaderIndicator <p>Cache header identifier.</p>
                     * 
                     */
                    void SetCacheHeaderIndicator(const bool& _cacheHeaderIndicator);

                    /**
                     * 判断参数 CacheHeaderIndicator 是否已赋值
                     * @return CacheHeaderIndicator 是否已赋值
                     * 
                     */
                    bool CacheHeaderIndicatorHasBeenSet() const;

                    /**
                     * 获取<p>List of cache types.</p>
                     * @return CacheTypes <p>List of cache types.</p>
                     * 
                     */
                    std::vector<std::string> GetCacheTypes() const;

                    /**
                     * 设置<p>List of cache types.</p>
                     * @param _cacheTypes <p>List of cache types.</p>
                     * 
                     */
                    void SetCacheTypes(const std::vector<std::string>& _cacheTypes);

                    /**
                     * 判断参数 CacheTypes 是否已赋值
                     * @return CacheTypes 是否已赋值
                     * 
                     */
                    bool CacheTypesHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     * @return CreateTime <p>Creation time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     * @param _createTime <p>Creation time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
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
                     * 获取<p>Modification time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     * @return ModifyTime <p>Modification time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>Modification time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     * @param _modifyTime <p>Modification time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Resource ID.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Resource name.</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>Whether to enable.</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>Precise cache configuration.</p>
                     */
                    AIGWExactCacheConfig m_exactCache;
                    bool m_exactCacheHasBeenSet;

                    /**
                     * <p>Semantic cache configuration.</p>
                     */
                    AIGWSemanticCacheConfig m_semanticCache;
                    bool m_semanticCacheHasBeenSet;

                    /**
                     * <p>Enable cache isolation.</p>
                     */
                    bool m_enableCacheIsolation;
                    bool m_enableCacheIsolationHasBeenSet;

                    /**
                     * <p>Cache isolation dimension.</p>
                     */
                    std::string m_cacheIsolationDimension;
                    bool m_cacheIsolationDimensionHasBeenSet;

                    /**
                     * <p>Cache only successful requests.</p>
                     */
                    bool m_cacheOnlySuccess;
                    bool m_cacheOnlySuccessHasBeenSet;

                    /**
                     * <p>Cache header identifier.</p>
                     */
                    bool m_cacheHeaderIndicator;
                    bool m_cacheHeaderIndicatorHasBeenSet;

                    /**
                     * <p>List of cache types.</p>
                     */
                    std::vector<std::string> m_cacheTypes;
                    bool m_cacheTypesHasBeenSet;

                    /**
                     * <p>Creation time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Modification time.</p><p>Format: yyyy-MM-dd HH-mm-ss.</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIG_H_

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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWEXACTCACHECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWEXACTCACHECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWRedisConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Exact cache configuration.
                */
                class AIGWExactCacheConfig : public AbstractModel
                {
                public:
                    AIGWExactCacheConfig();
                    ~AIGWExactCacheConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Enable precise cache.</p>
                     * @return Enable <p>Enable precise cache.</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>Enable precise cache.</p>
                     * @param _enable <p>Enable precise cache.</p>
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
                     * 获取<p>Cache timeout period.</p>
                     * @return TTL <p>Cache timeout period.</p>
                     * 
                     */
                    int64_t GetTTL() const;

                    /**
                     * 设置<p>Cache timeout period.</p>
                     * @param _tTL <p>Cache timeout period.</p>
                     * 
                     */
                    void SetTTL(const int64_t& _tTL);

                    /**
                     * 判断参数 TTL 是否已赋值
                     * @return TTL 是否已赋值
                     * 
                     */
                    bool TTLHasBeenSet() const;

                    /**
                     * 获取<p>Cache policy.</p>
                     * @return CacheKeyStrategy <p>Cache policy.</p>
                     * 
                     */
                    std::string GetCacheKeyStrategy() const;

                    /**
                     * 设置<p>Cache policy.</p>
                     * @param _cacheKeyStrategy <p>Cache policy.</p>
                     * 
                     */
                    void SetCacheKeyStrategy(const std::string& _cacheKeyStrategy);

                    /**
                     * 判断参数 CacheKeyStrategy 是否已赋值
                     * @return CacheKeyStrategy 是否已赋值
                     * 
                     */
                    bool CacheKeyStrategyHasBeenSet() const;

                    /**
                     * 获取<p>Cache dimension.</p><p>Valid values:</p><ul><li>OnlyMessage: Message only</li><li>MessageWithTool: Message and tool</li></ul>
                     * @return CacheKeyDimension <p>Cache dimension.</p><p>Valid values:</p><ul><li>OnlyMessage: Message only</li><li>MessageWithTool: Message and tool</li></ul>
                     * 
                     */
                    std::string GetCacheKeyDimension() const;

                    /**
                     * 设置<p>Cache dimension.</p><p>Valid values:</p><ul><li>OnlyMessage: Message only</li><li>MessageWithTool: Message and tool</li></ul>
                     * @param _cacheKeyDimension <p>Cache dimension.</p><p>Valid values:</p><ul><li>OnlyMessage: Message only</li><li>MessageWithTool: Message and tool</li></ul>
                     * 
                     */
                    void SetCacheKeyDimension(const std::string& _cacheKeyDimension);

                    /**
                     * 判断参数 CacheKeyDimension 是否已赋值
                     * @return CacheKeyDimension 是否已赋值
                     * 
                     */
                    bool CacheKeyDimensionHasBeenSet() const;

                    /**
                     * 获取<p>Maximum conversation depth.</p>
                     * @return MaxChainDepth <p>Maximum conversation depth.</p>
                     * 
                     */
                    int64_t GetMaxChainDepth() const;

                    /**
                     * 设置<p>Maximum conversation depth.</p>
                     * @param _maxChainDepth <p>Maximum conversation depth.</p>
                     * 
                     */
                    void SetMaxChainDepth(const int64_t& _maxChainDepth);

                    /**
                     * 判断参数 MaxChainDepth 是否已赋值
                     * @return MaxChainDepth 是否已赋值
                     * 
                     */
                    bool MaxChainDepthHasBeenSet() const;

                    /**
                     * 获取<p>redis configuration.</p>
                     * @return RedisConfig <p>redis configuration.</p>
                     * 
                     */
                    AIGWRedisConfig GetRedisConfig() const;

                    /**
                     * 设置<p>redis configuration.</p>
                     * @param _redisConfig <p>redis configuration.</p>
                     * 
                     */
                    void SetRedisConfig(const AIGWRedisConfig& _redisConfig);

                    /**
                     * 判断参数 RedisConfig 是否已赋值
                     * @return RedisConfig 是否已赋值
                     * 
                     */
                    bool RedisConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Enable precise cache.</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>Cache timeout period.</p>
                     */
                    int64_t m_tTL;
                    bool m_tTLHasBeenSet;

                    /**
                     * <p>Cache policy.</p>
                     */
                    std::string m_cacheKeyStrategy;
                    bool m_cacheKeyStrategyHasBeenSet;

                    /**
                     * <p>Cache dimension.</p><p>Valid values:</p><ul><li>OnlyMessage: Message only</li><li>MessageWithTool: Message and tool</li></ul>
                     */
                    std::string m_cacheKeyDimension;
                    bool m_cacheKeyDimensionHasBeenSet;

                    /**
                     * <p>Maximum conversation depth.</p>
                     */
                    int64_t m_maxChainDepth;
                    bool m_maxChainDepthHasBeenSet;

                    /**
                     * <p>redis configuration.</p>
                     */
                    AIGWRedisConfig m_redisConfig;
                    bool m_redisConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWEXACTCACHECONFIG_H_

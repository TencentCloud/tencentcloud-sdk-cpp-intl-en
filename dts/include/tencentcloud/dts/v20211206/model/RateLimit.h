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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_RATELIMIT_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_RATELIMIT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dts
    {
        namespace V20211206
        {
            namespace Model
            {
                /**
                * 
                */
                class RateLimit : public AbstractModel
                {
                public:
                    RateLimit();
                    ~RateLimit() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取
                     * @return DumpThread 
                     * 
                     */
                    int64_t GetDumpThread() const;

                    /**
                     * 设置
                     * @param _dumpThread 
                     * 
                     */
                    void SetDumpThread(const int64_t& _dumpThread);

                    /**
                     * 判断参数 DumpThread 是否已赋值
                     * @return DumpThread 是否已赋值
                     * 
                     */
                    bool DumpThreadHasBeenSet() const;

                    /**
                     * 获取
                     * @return DumpRps 
                     * 
                     */
                    int64_t GetDumpRps() const;

                    /**
                     * 设置
                     * @param _dumpRps 
                     * 
                     */
                    void SetDumpRps(const int64_t& _dumpRps);

                    /**
                     * 判断参数 DumpRps 是否已赋值
                     * @return DumpRps 是否已赋值
                     * 
                     */
                    bool DumpRpsHasBeenSet() const;

                    /**
                     * 获取
                     * @return LoadThread 
                     * 
                     */
                    int64_t GetLoadThread() const;

                    /**
                     * 设置
                     * @param _loadThread 
                     * 
                     */
                    void SetLoadThread(const int64_t& _loadThread);

                    /**
                     * 判断参数 LoadThread 是否已赋值
                     * @return LoadThread 是否已赋值
                     * 
                     */
                    bool LoadThreadHasBeenSet() const;

                    /**
                     * 获取
                     * @return LoadRps 
                     * 
                     */
                    int64_t GetLoadRps() const;

                    /**
                     * 设置
                     * @param _loadRps 
                     * 
                     */
                    void SetLoadRps(const int64_t& _loadRps);

                    /**
                     * 判断参数 LoadRps 是否已赋值
                     * @return LoadRps 是否已赋值
                     * 
                     */
                    bool LoadRpsHasBeenSet() const;

                    /**
                     * 获取
                     * @return SinkerThread 
                     * 
                     */
                    int64_t GetSinkerThread() const;

                    /**
                     * 设置
                     * @param _sinkerThread 
                     * 
                     */
                    void SetSinkerThread(const int64_t& _sinkerThread);

                    /**
                     * 判断参数 SinkerThread 是否已赋值
                     * @return SinkerThread 是否已赋值
                     * 
                     */
                    bool SinkerThreadHasBeenSet() const;

                    /**
                     * 获取
                     * @return LoadBps 
                     * 
                     */
                    int64_t GetLoadBps() const;

                    /**
                     * 设置
                     * @param _loadBps 
                     * 
                     */
                    void SetLoadBps(const int64_t& _loadBps);

                    /**
                     * 判断参数 LoadBps 是否已赋值
                     * @return LoadBps 是否已赋值
                     * 
                     */
                    bool LoadBpsHasBeenSet() const;

                    /**
                     * 获取
                     * @return DstShardCount 
                     * 
                     */
                    int64_t GetDstShardCount() const;

                    /**
                     * 设置
                     * @param _dstShardCount 
                     * 
                     */
                    void SetDstShardCount(const int64_t& _dstShardCount);

                    /**
                     * 判断参数 DstShardCount 是否已赋值
                     * @return DstShardCount 是否已赋值
                     * 
                     */
                    bool DstShardCountHasBeenSet() const;

                    /**
                     * 获取
                     * @return DumpBps 
                     * 
                     */
                    int64_t GetDumpBps() const;

                    /**
                     * 设置
                     * @param _dumpBps 
                     * 
                     */
                    void SetDumpBps(const int64_t& _dumpBps);

                    /**
                     * 判断参数 DumpBps 是否已赋值
                     * @return DumpBps 是否已赋值
                     * 
                     */
                    bool DumpBpsHasBeenSet() const;

                    /**
                     * 获取
                     * @return SinkerRps 
                     * 
                     */
                    int64_t GetSinkerRps() const;

                    /**
                     * 设置
                     * @param _sinkerRps 
                     * 
                     */
                    void SetSinkerRps(const int64_t& _sinkerRps);

                    /**
                     * 判断参数 SinkerRps 是否已赋值
                     * @return SinkerRps 是否已赋值
                     * 
                     */
                    bool SinkerRpsHasBeenSet() const;

                    /**
                     * 获取
                     * @return SinkerBps 
                     * 
                     */
                    int64_t GetSinkerBps() const;

                    /**
                     * 设置
                     * @param _sinkerBps 
                     * 
                     */
                    void SetSinkerBps(const int64_t& _sinkerBps);

                    /**
                     * 判断参数 SinkerBps 是否已赋值
                     * @return SinkerBps 是否已赋值
                     * 
                     */
                    bool SinkerBpsHasBeenSet() const;

                private:

                    /**
                     * 
                     */
                    int64_t m_dumpThread;
                    bool m_dumpThreadHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_dumpRps;
                    bool m_dumpRpsHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_loadThread;
                    bool m_loadThreadHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_loadRps;
                    bool m_loadRpsHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_sinkerThread;
                    bool m_sinkerThreadHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_loadBps;
                    bool m_loadBpsHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_dstShardCount;
                    bool m_dstShardCountHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_dumpBps;
                    bool m_dumpBpsHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_sinkerRps;
                    bool m_sinkerRpsHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_sinkerBps;
                    bool m_sinkerBpsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_RATELIMIT_H_

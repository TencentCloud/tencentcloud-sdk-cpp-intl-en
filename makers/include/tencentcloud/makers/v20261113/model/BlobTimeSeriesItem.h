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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBTIMESERIESITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBTIMESERIESITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Blob request and traffic time series data points
                */
                class BlobTimeSeriesItem : public AbstractModel
                {
                public:
                    BlobTimeSeriesItem();
                    ~BlobTimeSeriesItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Time bucket identifier.</p>
                     * @return TimeBucket <p>Time bucket identifier.</p>
                     * 
                     */
                    std::string GetTimeBucket() const;

                    /**
                     * 设置<p>Time bucket identifier.</p>
                     * @param _timeBucket <p>Time bucket identifier.</p>
                     * 
                     */
                    void SetTimeBucket(const std::string& _timeBucket);

                    /**
                     * 判断参数 TimeBucket 是否已赋值
                     * @return TimeBucket 是否已赋值
                     * 
                     */
                    bool TimeBucketHasBeenSet() const;

                    /**
                     * 获取<p>Number of simple (read) operations.</p>
                     * @return SimpleOps <p>Number of simple (read) operations.</p>
                     * 
                     */
                    int64_t GetSimpleOps() const;

                    /**
                     * 设置<p>Number of simple (read) operations.</p>
                     * @param _simpleOps <p>Number of simple (read) operations.</p>
                     * 
                     */
                    void SetSimpleOps(const int64_t& _simpleOps);

                    /**
                     * 判断参数 SimpleOps 是否已赋值
                     * @return SimpleOps 是否已赋值
                     * 
                     */
                    bool SimpleOpsHasBeenSet() const;

                    /**
                     * 获取<p>Number of complex (write) operations.</p>
                     * @return ComplexOps <p>Number of complex (write) operations.</p>
                     * 
                     */
                    int64_t GetComplexOps() const;

                    /**
                     * 设置<p>Number of complex (write) operations.</p>
                     * @param _complexOps <p>Number of complex (write) operations.</p>
                     * 
                     */
                    void SetComplexOps(const int64_t& _complexOps);

                    /**
                     * 判断参数 ComplexOps 是否已赋值
                     * @return ComplexOps 是否已赋值
                     * 
                     */
                    bool ComplexOpsHasBeenSet() const;

                    /**
                     * 获取<p>Public network outbound traffic (bytes).</p>
                     * @return EgressBytes <p>Public network outbound traffic (bytes).</p>
                     * 
                     */
                    int64_t GetEgressBytes() const;

                    /**
                     * 设置<p>Public network outbound traffic (bytes).</p>
                     * @param _egressBytes <p>Public network outbound traffic (bytes).</p>
                     * 
                     */
                    void SetEgressBytes(const int64_t& _egressBytes);

                    /**
                     * 判断参数 EgressBytes 是否已赋值
                     * @return EgressBytes 是否已赋值
                     * 
                     */
                    bool EgressBytesHasBeenSet() const;

                    /**
                     * 获取<p>Inbound traffic (bytes).</p>
                     * @return IngressBytes <p>Inbound traffic (bytes).</p>
                     * 
                     */
                    int64_t GetIngressBytes() const;

                    /**
                     * 设置<p>Inbound traffic (bytes).</p>
                     * @param _ingressBytes <p>Inbound traffic (bytes).</p>
                     * 
                     */
                    void SetIngressBytes(const int64_t& _ingressBytes);

                    /**
                     * 判断参数 IngressBytes 是否已赋值
                     * @return IngressBytes 是否已赋值
                     * 
                     */
                    bool IngressBytesHasBeenSet() const;

                private:

                    /**
                     * <p>Time bucket identifier.</p>
                     */
                    std::string m_timeBucket;
                    bool m_timeBucketHasBeenSet;

                    /**
                     * <p>Number of simple (read) operations.</p>
                     */
                    int64_t m_simpleOps;
                    bool m_simpleOpsHasBeenSet;

                    /**
                     * <p>Number of complex (write) operations.</p>
                     */
                    int64_t m_complexOps;
                    bool m_complexOpsHasBeenSet;

                    /**
                     * <p>Public network outbound traffic (bytes).</p>
                     */
                    int64_t m_egressBytes;
                    bool m_egressBytesHasBeenSet;

                    /**
                     * <p>Inbound traffic (bytes).</p>
                     */
                    int64_t m_ingressBytes;
                    bool m_ingressBytesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBTIMESERIESITEM_H_

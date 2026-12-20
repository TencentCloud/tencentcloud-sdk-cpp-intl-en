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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_S3_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_S3_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Configuration information for shipping real-time logs to an AWS S3-compatible bucket.
                */
                class S3 : public AbstractModel
                {
                public:
                    S3();
                    ~S3() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取URL that does not include the bucket name or path, for example: `https://storage.googleapis.com`, `https://s3.ap-northeast-2.amazonaws.com`, `https://cos.ap-nanjing.myqcloud.com`.
                     * @return Endpoint URL that does not include the bucket name or path, for example: `https://storage.googleapis.com`, `https://s3.ap-northeast-2.amazonaws.com`, `https://cos.ap-nanjing.myqcloud.com`.
                     * 
                     */
                    std::string GetEndpoint() const;

                    /**
                     * 设置URL that does not include the bucket name or path, for example: `https://storage.googleapis.com`, `https://s3.ap-northeast-2.amazonaws.com`, `https://cos.ap-nanjing.myqcloud.com`.
                     * @param _endpoint URL that does not include the bucket name or path, for example: `https://storage.googleapis.com`, `https://s3.ap-northeast-2.amazonaws.com`, `https://cos.ap-nanjing.myqcloud.com`.
                     * 
                     */
                    void SetEndpoint(const std::string& _endpoint);

                    /**
                     * 判断参数 Endpoint 是否已赋值
                     * @return Endpoint 是否已赋值
                     * 
                     */
                    bool EndpointHasBeenSet() const;

                    /**
                     * 获取Region where the bucket resides, for example: `ap-northeast-2`.
                     * @return Region Region where the bucket resides, for example: `ap-northeast-2`.
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置Region where the bucket resides, for example: `ap-northeast-2`.
                     * @param _region Region where the bucket resides, for example: `ap-northeast-2`.
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取Bucket name and log storage directory, for example: `your_bucket_name/EO-logs/`. If the directory does not exist in the bucket, it will be created automatically.
                     * @return Bucket Bucket name and log storage directory, for example: `your_bucket_name/EO-logs/`. If the directory does not exist in the bucket, it will be created automatically.
                     * 
                     */
                    std::string GetBucket() const;

                    /**
                     * 设置Bucket name and log storage directory, for example: `your_bucket_name/EO-logs/`. If the directory does not exist in the bucket, it will be created automatically.
                     * @param _bucket Bucket name and log storage directory, for example: `your_bucket_name/EO-logs/`. If the directory does not exist in the bucket, it will be created automatically.
                     * 
                     */
                    void SetBucket(const std::string& _bucket);

                    /**
                     * 判断参数 Bucket 是否已赋值
                     * @return Bucket 是否已赋值
                     * 
                     */
                    bool BucketHasBeenSet() const;

                    /**
                     * 获取Access Key ID used to access the bucket.
                     * @return AccessId Access Key ID used to access the bucket.
                     * 
                     */
                    std::string GetAccessId() const;

                    /**
                     * 设置Access Key ID used to access the bucket.
                     * @param _accessId Access Key ID used to access the bucket.
                     * 
                     */
                    void SetAccessId(const std::string& _accessId);

                    /**
                     * 判断参数 AccessId 是否已赋值
                     * @return AccessId 是否已赋值
                     * 
                     */
                    bool AccessIdHasBeenSet() const;

                    /**
                     * 获取secret key used to access the bucket.
                     * @return AccessKey secret key used to access the bucket.
                     * 
                     */
                    std::string GetAccessKey() const;

                    /**
                     * 设置secret key used to access the bucket.
                     * @param _accessKey secret key used to access the bucket.
                     * 
                     */
                    void SetAccessKey(const std::string& _accessKey);

                    /**
                     * 判断参数 AccessKey 是否已赋值
                     * @return AccessKey 是否已赋值
                     * 
                     */
                    bool AccessKeyHasBeenSet() const;

                    /**
                     * 获取Data compression type. Valid values: <li> gzip: gzip compression.</li>If this parameter is not specified, compression is not enabled.
                     * @return CompressType Data compression type. Valid values: <li> gzip: gzip compression.</li>If this parameter is not specified, compression is not enabled.
                     * 
                     */
                    std::string GetCompressType() const;

                    /**
                     * 设置Data compression type. Valid values: <li> gzip: gzip compression.</li>If this parameter is not specified, compression is not enabled.
                     * @param _compressType Data compression type. Valid values: <li> gzip: gzip compression.</li>If this parameter is not specified, compression is not enabled.
                     * 
                     */
                    void SetCompressType(const std::string& _compressType);

                    /**
                     * 判断参数 CompressType 是否已赋值
                     * @return CompressType 是否已赋值
                     * 
                     */
                    bool CompressTypeHasBeenSet() const;

                private:

                    /**
                     * URL that does not include the bucket name or path, for example: `https://storage.googleapis.com`, `https://s3.ap-northeast-2.amazonaws.com`, `https://cos.ap-nanjing.myqcloud.com`.
                     */
                    std::string m_endpoint;
                    bool m_endpointHasBeenSet;

                    /**
                     * Region where the bucket resides, for example: `ap-northeast-2`.
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * Bucket name and log storage directory, for example: `your_bucket_name/EO-logs/`. If the directory does not exist in the bucket, it will be created automatically.
                     */
                    std::string m_bucket;
                    bool m_bucketHasBeenSet;

                    /**
                     * Access Key ID used to access the bucket.
                     */
                    std::string m_accessId;
                    bool m_accessIdHasBeenSet;

                    /**
                     * secret key used to access the bucket.
                     */
                    std::string m_accessKey;
                    bool m_accessKeyHasBeenSet;

                    /**
                     * Data compression type. Valid values: <li> gzip: gzip compression.</li>If this parameter is not specified, compression is not enabled.
                     */
                    std::string m_compressType;
                    bool m_compressTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_S3_H_

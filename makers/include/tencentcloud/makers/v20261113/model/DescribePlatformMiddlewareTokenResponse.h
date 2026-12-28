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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEPLATFORMMIDDLEWARETOKENRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEPLATFORMMIDDLEWARETOKENRESPONSE_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribePlatformMiddlewareToken response structure.
                */
                class DescribePlatformMiddlewareTokenResponse : public AbstractModel
                {
                public:
                    DescribePlatformMiddlewareTokenResponse();
                    ~DescribePlatformMiddlewareTokenResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Tencent Cloud COS bucket.</p>
                     * @return Bucket <p>Tencent Cloud COS bucket.</p>
                     * 
                     */
                    std::string GetBucket() const;

                    /**
                     * 判断参数 Bucket 是否已赋值
                     * @return Bucket 是否已赋值
                     * 
                     */
                    bool BucketHasBeenSet() const;

                    /**
                     * 获取<p>Tencent Cloud COS region.</p>
                     * @return Region <p>Tencent Cloud COS region.</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>Actual upload path, which is passed in when calling ModifyPlatformMiddleware.</p>
                     * @return SourceKey <p>Actual upload path, which is passed in when calling ModifyPlatformMiddleware.</p>
                     * 
                     */
                    std::string GetSourceKey() const;

                    /**
                     * 判断参数 SourceKey 是否已赋值
                     * @return SourceKey 是否已赋值
                     * 
                     */
                    bool SourceKeyHasBeenSet() const;

                    /**
                     * 获取<p>Temporary secret ID of the Tencent Cloud COS bucket.</p>
                     * @return TmpSecretId <p>Temporary secret ID of the Tencent Cloud COS bucket.</p>
                     * 
                     */
                    std::string GetTmpSecretId() const;

                    /**
                     * 判断参数 TmpSecretId 是否已赋值
                     * @return TmpSecretId 是否已赋值
                     * 
                     */
                    bool TmpSecretIdHasBeenSet() const;

                    /**
                     * 获取<p>Temporary secret Key of the Tencent Cloud COS bucket.</p>
                     * @return TmpSecretKey <p>Temporary secret Key of the Tencent Cloud COS bucket.</p>
                     * 
                     */
                    std::string GetTmpSecretKey() const;

                    /**
                     * 判断参数 TmpSecretKey 是否已赋值
                     * @return TmpSecretKey 是否已赋值
                     * 
                     */
                    bool TmpSecretKeyHasBeenSet() const;

                    /**
                     * 获取<p>Tencent Cloud COS Token.</p>
                     * @return SessionToken <p>Tencent Cloud COS Token.</p>
                     * 
                     */
                    std::string GetSessionToken() const;

                    /**
                     * 判断参数 SessionToken 是否已赋值
                     * @return SessionToken 是否已赋值
                     * 
                     */
                    bool SessionTokenHasBeenSet() const;

                    /**
                     * 获取<p>Expiration timestamp of the temporary secret key.</p><p>Unit: second</p>
                     * @return ExpiredTime <p>Expiration timestamp of the temporary secret key.</p><p>Unit: second</p>
                     * 
                     */
                    uint64_t GetExpiredTime() const;

                    /**
                     * 判断参数 ExpiredTime 是否已赋值
                     * @return ExpiredTime 是否已赋值
                     * 
                     */
                    bool ExpiredTimeHasBeenSet() const;

                    /**
                     * 获取<p>Maximum upload file size.</p><p>Unit: byte</p>
                     * @return MaxFileSizeBytes <p>Maximum upload file size.</p><p>Unit: byte</p>
                     * 
                     */
                    uint64_t GetMaxFileSizeBytes() const;

                    /**
                     * 判断参数 MaxFileSizeBytes 是否已赋值
                     * @return MaxFileSizeBytes 是否已赋值
                     * 
                     */
                    bool MaxFileSizeBytesHasBeenSet() const;

                private:

                    /**
                     * <p>Tencent Cloud COS bucket.</p>
                     */
                    std::string m_bucket;
                    bool m_bucketHasBeenSet;

                    /**
                     * <p>Tencent Cloud COS region.</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Actual upload path, which is passed in when calling ModifyPlatformMiddleware.</p>
                     */
                    std::string m_sourceKey;
                    bool m_sourceKeyHasBeenSet;

                    /**
                     * <p>Temporary secret ID of the Tencent Cloud COS bucket.</p>
                     */
                    std::string m_tmpSecretId;
                    bool m_tmpSecretIdHasBeenSet;

                    /**
                     * <p>Temporary secret Key of the Tencent Cloud COS bucket.</p>
                     */
                    std::string m_tmpSecretKey;
                    bool m_tmpSecretKeyHasBeenSet;

                    /**
                     * <p>Tencent Cloud COS Token.</p>
                     */
                    std::string m_sessionToken;
                    bool m_sessionTokenHasBeenSet;

                    /**
                     * <p>Expiration timestamp of the temporary secret key.</p><p>Unit: second</p>
                     */
                    uint64_t m_expiredTime;
                    bool m_expiredTimeHasBeenSet;

                    /**
                     * <p>Maximum upload file size.</p><p>Unit: byte</p>
                     */
                    uint64_t m_maxFileSizeBytes;
                    bool m_maxFileSizeBytesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEPLATFORMMIDDLEWARETOKENRESPONSE_H_

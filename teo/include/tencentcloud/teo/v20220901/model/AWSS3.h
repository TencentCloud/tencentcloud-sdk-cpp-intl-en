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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_AWSS3_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_AWSS3_H_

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
                * AWS S3 destination information. Authorize EdgeOne to ship real-time logs to your AWS S3 bucket through an IAM role + External ID, without providing long-term access keys. For details, see [Shipping to AWS S3](https://www.tencentcloud.com/document/product/1552/96007?from_cn_redirect=1).
                */
                class AWSS3 : public AbstractModel
                {
                public:
                    AWSS3();
                    ~AWSS3() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Service endpoint domain name corresponding to the AWS S3 bucket. For valid values, see <a href="https://docs.aws.amazon.com/zh_cn/general/latest/gr/rande.html#regional-endpoints">AWS service endpoints</a>. For example: s3.us-west-2.amazonaws.com.</p>
                     * @return Endpoint <p>Service endpoint domain name corresponding to the AWS S3 bucket. For valid values, see <a href="https://docs.aws.amazon.com/zh_cn/general/latest/gr/rande.html#regional-endpoints">AWS service endpoints</a>. For example: s3.us-west-2.amazonaws.com.</p>
                     * 
                     */
                    std::string GetEndpoint() const;

                    /**
                     * 设置<p>Service endpoint domain name corresponding to the AWS S3 bucket. For valid values, see <a href="https://docs.aws.amazon.com/zh_cn/general/latest/gr/rande.html#regional-endpoints">AWS service endpoints</a>. For example: s3.us-west-2.amazonaws.com.</p>
                     * @param _endpoint <p>Service endpoint domain name corresponding to the AWS S3 bucket. For valid values, see <a href="https://docs.aws.amazon.com/zh_cn/general/latest/gr/rande.html#regional-endpoints">AWS service endpoints</a>. For example: s3.us-west-2.amazonaws.com.</p>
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
                     * 获取<p>Name of the AWS S3 bucket. You can view the bucket name in the Buckets list in the AWS S3 console.<br>The name must be 3–63 characters in length, and can contain only lowercase letters, digits, periods (.), and hyphens (-). It must start and end with a letter or digit.</p>
                     * @return BucketName <p>Name of the AWS S3 bucket. You can view the bucket name in the Buckets list in the AWS S3 console.<br>The name must be 3–63 characters in length, and can contain only lowercase letters, digits, periods (.), and hyphens (-). It must start and end with a letter or digit.</p>
                     * 
                     */
                    std::string GetBucketName() const;

                    /**
                     * 设置<p>Name of the AWS S3 bucket. You can view the bucket name in the Buckets list in the AWS S3 console.<br>The name must be 3–63 characters in length, and can contain only lowercase letters, digits, periods (.), and hyphens (-). It must start and end with a letter or digit.</p>
                     * @param _bucketName <p>Name of the AWS S3 bucket. You can view the bucket name in the Buckets list in the AWS S3 console.<br>The name must be 3–63 characters in length, and can contain only lowercase letters, digits, periods (.), and hyphens (-). It must start and end with a letter or digit.</p>
                     * 
                     */
                    void SetBucketName(const std::string& _bucketName);

                    /**
                     * 判断参数 BucketName 是否已赋值
                     * @return BucketName 是否已赋值
                     * 
                     */
                    bool BucketNameHasBeenSet() const;

                    /**
                     * 获取<p>Directory path in the AWS S3 bucket where log files are stored. Use <code>/</code> as the separator to create multi-level directories. Relative path segments such as <code>./..</code> are not allowed. The total path length cannot exceed 1024 bytes.<br>If the directory path exists, it will be used directly. If it does not exist, it will be created automatically.<br>Directory names can contain only letters, digits, and <code>!-_.*&#39;()</code>.<br>Example: <code>eo-logs/l7-access-logs</code>.</p>
                     * @return Path <p>Directory path in the AWS S3 bucket where log files are stored. Use <code>/</code> as the separator to create multi-level directories. Relative path segments such as <code>./..</code> are not allowed. The total path length cannot exceed 1024 bytes.<br>If the directory path exists, it will be used directly. If it does not exist, it will be created automatically.<br>Directory names can contain only letters, digits, and <code>!-_.*&#39;()</code>.<br>Example: <code>eo-logs/l7-access-logs</code>.</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Directory path in the AWS S3 bucket where log files are stored. Use <code>/</code> as the separator to create multi-level directories. Relative path segments such as <code>./..</code> are not allowed. The total path length cannot exceed 1024 bytes.<br>If the directory path exists, it will be used directly. If it does not exist, it will be created automatically.<br>Directory names can contain only letters, digits, and <code>!-_.*&#39;()</code>.<br>Example: <code>eo-logs/l7-access-logs</code>.</p>
                     * @param _path <p>Directory path in the AWS S3 bucket where log files are stored. Use <code>/</code> as the separator to create multi-level directories. Relative path segments such as <code>./..</code> are not allowed. The total path length cannot exceed 1024 bytes.<br>If the directory path exists, it will be used directly. If it does not exist, it will be created automatically.<br>Directory names can contain only letters, digits, and <code>!-_.*&#39;()</code>.<br>Example: <code>eo-logs/l7-access-logs</code>.</p>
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
                     * 获取<p>ARN of the IAM role that authorizes EdgeOne to access the AWS S3 bucket.<br>You need to first create an IAM role in your AWS account that grants EdgeOne write permissions (for creation details, see <a href="https://www.tencentcloud.com/document/product/1552/96007?from_cn_redirect=1">Shipping to AWS S3</a>). After creation, you can view and copy the ARN of the role at the top of the role details page in the AWS IAM console.<br>Example: <code>arn:aws:iam::123456789012:role/eo-logs</code>.</p>
                     * @return RoleARN <p>ARN of the IAM role that authorizes EdgeOne to access the AWS S3 bucket.<br>You need to first create an IAM role in your AWS account that grants EdgeOne write permissions (for creation details, see <a href="https://www.tencentcloud.com/document/product/1552/96007?from_cn_redirect=1">Shipping to AWS S3</a>). After creation, you can view and copy the ARN of the role at the top of the role details page in the AWS IAM console.<br>Example: <code>arn:aws:iam::123456789012:role/eo-logs</code>.</p>
                     * 
                     */
                    std::string GetRoleARN() const;

                    /**
                     * 设置<p>ARN of the IAM role that authorizes EdgeOne to access the AWS S3 bucket.<br>You need to first create an IAM role in your AWS account that grants EdgeOne write permissions (for creation details, see <a href="https://www.tencentcloud.com/document/product/1552/96007?from_cn_redirect=1">Shipping to AWS S3</a>). After creation, you can view and copy the ARN of the role at the top of the role details page in the AWS IAM console.<br>Example: <code>arn:aws:iam::123456789012:role/eo-logs</code>.</p>
                     * @param _roleARN <p>ARN of the IAM role that authorizes EdgeOne to access the AWS S3 bucket.<br>You need to first create an IAM role in your AWS account that grants EdgeOne write permissions (for creation details, see <a href="https://www.tencentcloud.com/document/product/1552/96007?from_cn_redirect=1">Shipping to AWS S3</a>). After creation, you can view and copy the ARN of the role at the top of the role details page in the AWS IAM console.<br>Example: <code>arn:aws:iam::123456789012:role/eo-logs</code>.</p>
                     * 
                     */
                    void SetRoleARN(const std::string& _roleARN);

                    /**
                     * 判断参数 RoleARN 是否已赋值
                     * @return RoleARN 是否已赋值
                     * 
                     */
                    bool RoleARNHasBeenSet() const;

                    /**
                     * 获取<p>Data compression type. Valid values: <ul><li> gzip: gzip compression.</li></ul>If this parameter is not specified, compression is not enabled.</p>
                     * @return CompressType <p>Data compression type. Valid values: <ul><li> gzip: gzip compression.</li></ul>If this parameter is not specified, compression is not enabled.</p>
                     * 
                     */
                    std::string GetCompressType() const;

                    /**
                     * 设置<p>Data compression type. Valid values: <ul><li> gzip: gzip compression.</li></ul>If this parameter is not specified, compression is not enabled.</p>
                     * @param _compressType <p>Data compression type. Valid values: <ul><li> gzip: gzip compression.</li></ul>If this parameter is not specified, compression is not enabled.</p>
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
                     * <p>Service endpoint domain name corresponding to the AWS S3 bucket. For valid values, see <a href="https://docs.aws.amazon.com/zh_cn/general/latest/gr/rande.html#regional-endpoints">AWS service endpoints</a>. For example: s3.us-west-2.amazonaws.com.</p>
                     */
                    std::string m_endpoint;
                    bool m_endpointHasBeenSet;

                    /**
                     * <p>Name of the AWS S3 bucket. You can view the bucket name in the Buckets list in the AWS S3 console.<br>The name must be 3–63 characters in length, and can contain only lowercase letters, digits, periods (.), and hyphens (-). It must start and end with a letter or digit.</p>
                     */
                    std::string m_bucketName;
                    bool m_bucketNameHasBeenSet;

                    /**
                     * <p>Directory path in the AWS S3 bucket where log files are stored. Use <code>/</code> as the separator to create multi-level directories. Relative path segments such as <code>./..</code> are not allowed. The total path length cannot exceed 1024 bytes.<br>If the directory path exists, it will be used directly. If it does not exist, it will be created automatically.<br>Directory names can contain only letters, digits, and <code>!-_.*&#39;()</code>.<br>Example: <code>eo-logs/l7-access-logs</code>.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>ARN of the IAM role that authorizes EdgeOne to access the AWS S3 bucket.<br>You need to first create an IAM role in your AWS account that grants EdgeOne write permissions (for creation details, see <a href="https://www.tencentcloud.com/document/product/1552/96007?from_cn_redirect=1">Shipping to AWS S3</a>). After creation, you can view and copy the ARN of the role at the top of the role details page in the AWS IAM console.<br>Example: <code>arn:aws:iam::123456789012:role/eo-logs</code>.</p>
                     */
                    std::string m_roleARN;
                    bool m_roleARNHasBeenSet;

                    /**
                     * <p>Data compression type. Valid values: <ul><li> gzip: gzip compression.</li></ul>If this parameter is not specified, compression is not enabled.</p>
                     */
                    std::string m_compressType;
                    bool m_compressTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_AWSS3_H_

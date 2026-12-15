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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_ORIGININFO_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_ORIGININFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/PrivateParameter.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Acceleration domain name origin server information.
                */
                class OriginInfo : public AbstractModel
                {
                public:
                    OriginInfo();
                    ~OriginInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Origin server type. Valid values:</p><li>IP_DOMAIN: IPV4, IPV6, or domain name origin server;</li><li>COS: Tencent Cloud COS object storage origin server;</li><li>AWS_S3: AWS S3 object storage origin server;</li><li>ORIGIN_GROUP: Origin server group type origin server;</li><li>VOD: Video on Demand;</li><li>SPACE: Origin server offload, currently available only to allowlisted users;</li><li>LB: Load balancer, currently available only to allowlisted users.</li>
                     * @return OriginType <p>Origin server type. Valid values:</p><li>IP_DOMAIN: IPV4, IPV6, or domain name origin server;</li><li>COS: Tencent Cloud COS object storage origin server;</li><li>AWS_S3: AWS S3 object storage origin server;</li><li>ORIGIN_GROUP: Origin server group type origin server;</li><li>VOD: Video on Demand;</li><li>SPACE: Origin server offload, currently available only to allowlisted users;</li><li>LB: Load balancer, currently available only to allowlisted users.</li>
                     * 
                     */
                    std::string GetOriginType() const;

                    /**
                     * 设置<p>Origin server type. Valid values:</p><li>IP_DOMAIN: IPV4, IPV6, or domain name origin server;</li><li>COS: Tencent Cloud COS object storage origin server;</li><li>AWS_S3: AWS S3 object storage origin server;</li><li>ORIGIN_GROUP: Origin server group type origin server;</li><li>VOD: Video on Demand;</li><li>SPACE: Origin server offload, currently available only to allowlisted users;</li><li>LB: Load balancer, currently available only to allowlisted users.</li>
                     * @param _originType <p>Origin server type. Valid values:</p><li>IP_DOMAIN: IPV4, IPV6, or domain name origin server;</li><li>COS: Tencent Cloud COS object storage origin server;</li><li>AWS_S3: AWS S3 object storage origin server;</li><li>ORIGIN_GROUP: Origin server group type origin server;</li><li>VOD: Video on Demand;</li><li>SPACE: Origin server offload, currently available only to allowlisted users;</li><li>LB: Load balancer, currently available only to allowlisted users.</li>
                     * 
                     */
                    void SetOriginType(const std::string& _originType);

                    /**
                     * 判断参数 OriginType 是否已赋值
                     * @return OriginType 是否已赋值
                     * 
                     */
                    bool OriginTypeHasBeenSet() const;

                    /**
                     * 获取<p>Origin server address. The value varies depending on the value of OriginType:</p><li>When OriginType = IP_DOMAIN, this parameter is an IPv4, IPv6 address, or domain name;</li><li>When OriginType = COS, this parameter is the access domain name of the COS bucket;</li><li>When OriginType = AWS_S3, this parameter is the access domain name of the S3 bucket;</li><li>When OriginType = ORIGIN_GROUP, this parameter is the origin server group ID; Cross-site referencing of origin server group IDs from other sites is supported;</li><li>When OriginType = VOD, this parameter is the Video on Demand application ID;</li><li>When OriginType = LB, this parameter is the load balancer instance ID, and this feature is currently available only to allowlisted users; Cross-site referencing of load balancer instance IDs from other sites is supported;</li><li>When OriginType = SPACE, this parameter is the origin server offload space ID, and this feature is currently available only to allowlisted users.</li>
                     * @return Origin <p>Origin server address. The value varies depending on the value of OriginType:</p><li>When OriginType = IP_DOMAIN, this parameter is an IPv4, IPv6 address, or domain name;</li><li>When OriginType = COS, this parameter is the access domain name of the COS bucket;</li><li>When OriginType = AWS_S3, this parameter is the access domain name of the S3 bucket;</li><li>When OriginType = ORIGIN_GROUP, this parameter is the origin server group ID; Cross-site referencing of origin server group IDs from other sites is supported;</li><li>When OriginType = VOD, this parameter is the Video on Demand application ID;</li><li>When OriginType = LB, this parameter is the load balancer instance ID, and this feature is currently available only to allowlisted users; Cross-site referencing of load balancer instance IDs from other sites is supported;</li><li>When OriginType = SPACE, this parameter is the origin server offload space ID, and this feature is currently available only to allowlisted users.</li>
                     * 
                     */
                    std::string GetOrigin() const;

                    /**
                     * 设置<p>Origin server address. The value varies depending on the value of OriginType:</p><li>When OriginType = IP_DOMAIN, this parameter is an IPv4, IPv6 address, or domain name;</li><li>When OriginType = COS, this parameter is the access domain name of the COS bucket;</li><li>When OriginType = AWS_S3, this parameter is the access domain name of the S3 bucket;</li><li>When OriginType = ORIGIN_GROUP, this parameter is the origin server group ID; Cross-site referencing of origin server group IDs from other sites is supported;</li><li>When OriginType = VOD, this parameter is the Video on Demand application ID;</li><li>When OriginType = LB, this parameter is the load balancer instance ID, and this feature is currently available only to allowlisted users; Cross-site referencing of load balancer instance IDs from other sites is supported;</li><li>When OriginType = SPACE, this parameter is the origin server offload space ID, and this feature is currently available only to allowlisted users.</li>
                     * @param _origin <p>Origin server address. The value varies depending on the value of OriginType:</p><li>When OriginType = IP_DOMAIN, this parameter is an IPv4, IPv6 address, or domain name;</li><li>When OriginType = COS, this parameter is the access domain name of the COS bucket;</li><li>When OriginType = AWS_S3, this parameter is the access domain name of the S3 bucket;</li><li>When OriginType = ORIGIN_GROUP, this parameter is the origin server group ID; Cross-site referencing of origin server group IDs from other sites is supported;</li><li>When OriginType = VOD, this parameter is the Video on Demand application ID;</li><li>When OriginType = LB, this parameter is the load balancer instance ID, and this feature is currently available only to allowlisted users; Cross-site referencing of load balancer instance IDs from other sites is supported;</li><li>When OriginType = SPACE, this parameter is the origin server offload space ID, and this feature is currently available only to allowlisted users.</li>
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
                     * 获取<p>Backup origin server group ID. This parameter takes effect only when OriginType = ORIGIN_GROUP. This field is a legacy feature. After it is called, configuration cannot be modified in the console. To use this feature, submit a ticket for consultation.</p>
                     * @return BackupOrigin <p>Backup origin server group ID. This parameter takes effect only when OriginType = ORIGIN_GROUP. This field is a legacy feature. After it is called, configuration cannot be modified in the console. To use this feature, submit a ticket for consultation.</p>
                     * 
                     */
                    std::string GetBackupOrigin() const;

                    /**
                     * 设置<p>Backup origin server group ID. This parameter takes effect only when OriginType = ORIGIN_GROUP. This field is a legacy feature. After it is called, configuration cannot be modified in the console. To use this feature, submit a ticket for consultation.</p>
                     * @param _backupOrigin <p>Backup origin server group ID. This parameter takes effect only when OriginType = ORIGIN_GROUP. This field is a legacy feature. After it is called, configuration cannot be modified in the console. To use this feature, submit a ticket for consultation.</p>
                     * 
                     */
                    void SetBackupOrigin(const std::string& _backupOrigin);

                    /**
                     * 判断参数 BackupOrigin 是否已赋值
                     * @return BackupOrigin 是否已赋值
                     * 
                     */
                    bool BackupOriginHasBeenSet() const;

                    /**
                     * 获取<p>Specifies whether access to private object storage origin servers is allowed. This parameter takes effect only when OriginType = COS or AWS_S3. Valid values:</p><li>on: Use private authentication;</li><li>off: Do not use private authentication.</li>If this field is not specified, the default value 'off' will be used.
                     * @return PrivateAccess <p>Specifies whether access to private object storage origin servers is allowed. This parameter takes effect only when OriginType = COS or AWS_S3. Valid values:</p><li>on: Use private authentication;</li><li>off: Do not use private authentication.</li>If this field is not specified, the default value 'off' will be used.
                     * 
                     */
                    std::string GetPrivateAccess() const;

                    /**
                     * 设置<p>Specifies whether access to private object storage origin servers is allowed. This parameter takes effect only when OriginType = COS or AWS_S3. Valid values:</p><li>on: Use private authentication;</li><li>off: Do not use private authentication.</li>If this field is not specified, the default value 'off' will be used.
                     * @param _privateAccess <p>Specifies whether access to private object storage origin servers is allowed. This parameter takes effect only when OriginType = COS or AWS_S3. Valid values:</p><li>on: Use private authentication;</li><li>off: Do not use private authentication.</li>If this field is not specified, the default value 'off' will be used.
                     * 
                     */
                    void SetPrivateAccess(const std::string& _privateAccess);

                    /**
                     * 判断参数 PrivateAccess 是否已赋值
                     * @return PrivateAccess 是否已赋值
                     * 
                     */
                    bool PrivateAccessHasBeenSet() const;

                    /**
                     * 获取<p>Private authentication parameter. This parameter takes effect only when PrivateAccess = on.</p>
                     * @return PrivateParameters <p>Private authentication parameter. This parameter takes effect only when PrivateAccess = on.</p>
                     * 
                     */
                    std::vector<PrivateParameter> GetPrivateParameters() const;

                    /**
                     * 设置<p>Private authentication parameter. This parameter takes effect only when PrivateAccess = on.</p>
                     * @param _privateParameters <p>Private authentication parameter. This parameter takes effect only when PrivateAccess = on.</p>
                     * 
                     */
                    void SetPrivateParameters(const std::vector<PrivateParameter>& _privateParameters);

                    /**
                     * 判断参数 PrivateParameters 是否已赋值
                     * @return PrivateParameters 是否已赋值
                     * 
                     */
                    bool PrivateParametersHasBeenSet() const;

                    /**
                     * 获取<p>Custom origin-pull HOST header. This parameter takes effect only when OriginType = IP_DOMAIN. When OriginType is another origin server type, this parameter is not required and will cause an error if passed.<br>When OriginType = COS or AWS_S3, the origin-pull HOST header will be the same as the origin server domain name.<br>When OriginType = ORIGIN_GROUP, the origin-pull HOST header follows the configuration within the origin server group. If not configured, it defaults to the acceleration domain name.<br>When OriginType = VOD or SPACE, this header does not need to be configured and takes effect based on the corresponding origin-pull domain name.</p>
                     * @return HostHeader <p>Custom origin-pull HOST header. This parameter takes effect only when OriginType = IP_DOMAIN. When OriginType is another origin server type, this parameter is not required and will cause an error if passed.<br>When OriginType = COS or AWS_S3, the origin-pull HOST header will be the same as the origin server domain name.<br>When OriginType = ORIGIN_GROUP, the origin-pull HOST header follows the configuration within the origin server group. If not configured, it defaults to the acceleration domain name.<br>When OriginType = VOD or SPACE, this header does not need to be configured and takes effect based on the corresponding origin-pull domain name.</p>
                     * 
                     */
                    std::string GetHostHeader() const;

                    /**
                     * 设置<p>Custom origin-pull HOST header. This parameter takes effect only when OriginType = IP_DOMAIN. When OriginType is another origin server type, this parameter is not required and will cause an error if passed.<br>When OriginType = COS or AWS_S3, the origin-pull HOST header will be the same as the origin server domain name.<br>When OriginType = ORIGIN_GROUP, the origin-pull HOST header follows the configuration within the origin server group. If not configured, it defaults to the acceleration domain name.<br>When OriginType = VOD or SPACE, this header does not need to be configured and takes effect based on the corresponding origin-pull domain name.</p>
                     * @param _hostHeader <p>Custom origin-pull HOST header. This parameter takes effect only when OriginType = IP_DOMAIN. When OriginType is another origin server type, this parameter is not required and will cause an error if passed.<br>When OriginType = COS or AWS_S3, the origin-pull HOST header will be the same as the origin server domain name.<br>When OriginType = ORIGIN_GROUP, the origin-pull HOST header follows the configuration within the origin server group. If not configured, it defaults to the acceleration domain name.<br>When OriginType = VOD or SPACE, this header does not need to be configured and takes effect based on the corresponding origin-pull domain name.</p>
                     * 
                     */
                    void SetHostHeader(const std::string& _hostHeader);

                    /**
                     * 判断参数 HostHeader 是否已赋值
                     * @return HostHeader 是否已赋值
                     * 
                     */
                    bool HostHeaderHasBeenSet() const;

                    /**
                     * 获取<p>VODEO sub-application ID. This parameter is required when OriginType = VODEO.</p>
                     * @return VodeoSubAppId <p>VODEO sub-application ID. This parameter is required when OriginType = VODEO.</p>
                     * @deprecated
                     */
                    int64_t GetVodeoSubAppId() const;

                    /**
                     * 设置<p>VODEO sub-application ID. This parameter is required when OriginType = VODEO.</p>
                     * @param _vodeoSubAppId <p>VODEO sub-application ID. This parameter is required when OriginType = VODEO.</p>
                     * @deprecated
                     */
                    void SetVodeoSubAppId(const int64_t& _vodeoSubAppId);

                    /**
                     * 判断参数 VodeoSubAppId 是否已赋值
                     * @return VodeoSubAppId 是否已赋值
                     * @deprecated
                     */
                    bool VodeoSubAppIdHasBeenSet() const;

                    /**
                     * 获取<p>VODEO distribution scope. This parameter is required when OriginType = VODEO. Valid values:</p><li>All: All buckets under the current application;</li> <li>Bucket: A specified bucket.</li>
                     * @return VodeoDistributionRange <p>VODEO distribution scope. This parameter is required when OriginType = VODEO. Valid values:</p><li>All: All buckets under the current application;</li> <li>Bucket: A specified bucket.</li>
                     * @deprecated
                     */
                    std::string GetVodeoDistributionRange() const;

                    /**
                     * 设置<p>VODEO distribution scope. This parameter is required when OriginType = VODEO. Valid values:</p><li>All: All buckets under the current application;</li> <li>Bucket: A specified bucket.</li>
                     * @param _vodeoDistributionRange <p>VODEO distribution scope. This parameter is required when OriginType = VODEO. Valid values:</p><li>All: All buckets under the current application;</li> <li>Bucket: A specified bucket.</li>
                     * @deprecated
                     */
                    void SetVodeoDistributionRange(const std::string& _vodeoDistributionRange);

                    /**
                     * 判断参数 VodeoDistributionRange 是否已赋值
                     * @return VodeoDistributionRange 是否已赋值
                     * @deprecated
                     */
                    bool VodeoDistributionRangeHasBeenSet() const;

                    /**
                     * 获取<p>VODEO bucket ID. This parameter is required when OriginType = VODEO and VodeoDistributionRange = Bucket.</p>
                     * @return VodeoBucketId <p>VODEO bucket ID. This parameter is required when OriginType = VODEO and VodeoDistributionRange = Bucket.</p>
                     * @deprecated
                     */
                    std::string GetVodeoBucketId() const;

                    /**
                     * 设置<p>VODEO bucket ID. This parameter is required when OriginType = VODEO and VodeoDistributionRange = Bucket.</p>
                     * @param _vodeoBucketId <p>VODEO bucket ID. This parameter is required when OriginType = VODEO and VodeoDistributionRange = Bucket.</p>
                     * @deprecated
                     */
                    void SetVodeoBucketId(const std::string& _vodeoBucketId);

                    /**
                     * 判断参数 VodeoBucketId 是否已赋值
                     * @return VodeoBucketId 是否已赋值
                     * @deprecated
                     */
                    bool VodeoBucketIdHasBeenSet() const;

                    /**
                     * 获取<p>Video on Demand origin-pull scope. This parameter takes effect when OriginType = VOD. Valid values:<li>all: All files within the Video on Demand application corresponding to the current origin server;</li><li>bucket: Files within a specified bucket under the Video on Demand application corresponding to the current origin server. The bucket is specified by the parameter VodBucketId.</li>If this field is not specified, the default value 'all' will be used.</p>
                     * @return VodOriginScope <p>Video on Demand origin-pull scope. This parameter takes effect when OriginType = VOD. Valid values:<li>all: All files within the Video on Demand application corresponding to the current origin server;</li><li>bucket: Files within a specified bucket under the Video on Demand application corresponding to the current origin server. The bucket is specified by the parameter VodBucketId.</li>If this field is not specified, the default value 'all' will be used.</p>
                     * 
                     */
                    std::string GetVodOriginScope() const;

                    /**
                     * 设置<p>Video on Demand origin-pull scope. This parameter takes effect when OriginType = VOD. Valid values:<li>all: All files within the Video on Demand application corresponding to the current origin server;</li><li>bucket: Files within a specified bucket under the Video on Demand application corresponding to the current origin server. The bucket is specified by the parameter VodBucketId.</li>If this field is not specified, the default value 'all' will be used.</p>
                     * @param _vodOriginScope <p>Video on Demand origin-pull scope. This parameter takes effect when OriginType = VOD. Valid values:<li>all: All files within the Video on Demand application corresponding to the current origin server;</li><li>bucket: Files within a specified bucket under the Video on Demand application corresponding to the current origin server. The bucket is specified by the parameter VodBucketId.</li>If this field is not specified, the default value 'all' will be used.</p>
                     * 
                     */
                    void SetVodOriginScope(const std::string& _vodOriginScope);

                    /**
                     * 判断参数 VodOriginScope 是否已赋值
                     * @return VodOriginScope 是否已赋值
                     * 
                     */
                    bool VodOriginScopeHasBeenSet() const;

                    /**
                     * 获取<p>VOD bucket ID. This parameter is required when OriginType = VOD and VodOriginScope = bucket. Data source: storage ID of the bucket under the Video on Demand professional edition application.</p>
                     * @return VodBucketId <p>VOD bucket ID. This parameter is required when OriginType = VOD and VodOriginScope = bucket. Data source: storage ID of the bucket under the Video on Demand professional edition application.</p>
                     * 
                     */
                    std::string GetVodBucketId() const;

                    /**
                     * 设置<p>VOD bucket ID. This parameter is required when OriginType = VOD and VodOriginScope = bucket. Data source: storage ID of the bucket under the Video on Demand professional edition application.</p>
                     * @param _vodBucketId <p>VOD bucket ID. This parameter is required when OriginType = VOD and VodOriginScope = bucket. Data source: storage ID of the bucket under the Video on Demand professional edition application.</p>
                     * 
                     */
                    void SetVodBucketId(const std::string& _vodBucketId);

                    /**
                     * 判断参数 VodBucketId 是否已赋值
                     * @return VodBucketId 是否已赋值
                     * 
                     */
                    bool VodBucketIdHasBeenSet() const;

                private:

                    /**
                     * <p>Origin server type. Valid values:</p><li>IP_DOMAIN: IPV4, IPV6, or domain name origin server;</li><li>COS: Tencent Cloud COS object storage origin server;</li><li>AWS_S3: AWS S3 object storage origin server;</li><li>ORIGIN_GROUP: Origin server group type origin server;</li><li>VOD: Video on Demand;</li><li>SPACE: Origin server offload, currently available only to allowlisted users;</li><li>LB: Load balancer, currently available only to allowlisted users.</li>
                     */
                    std::string m_originType;
                    bool m_originTypeHasBeenSet;

                    /**
                     * <p>Origin server address. The value varies depending on the value of OriginType:</p><li>When OriginType = IP_DOMAIN, this parameter is an IPv4, IPv6 address, or domain name;</li><li>When OriginType = COS, this parameter is the access domain name of the COS bucket;</li><li>When OriginType = AWS_S3, this parameter is the access domain name of the S3 bucket;</li><li>When OriginType = ORIGIN_GROUP, this parameter is the origin server group ID; Cross-site referencing of origin server group IDs from other sites is supported;</li><li>When OriginType = VOD, this parameter is the Video on Demand application ID;</li><li>When OriginType = LB, this parameter is the load balancer instance ID, and this feature is currently available only to allowlisted users; Cross-site referencing of load balancer instance IDs from other sites is supported;</li><li>When OriginType = SPACE, this parameter is the origin server offload space ID, and this feature is currently available only to allowlisted users.</li>
                     */
                    std::string m_origin;
                    bool m_originHasBeenSet;

                    /**
                     * <p>Backup origin server group ID. This parameter takes effect only when OriginType = ORIGIN_GROUP. This field is a legacy feature. After it is called, configuration cannot be modified in the console. To use this feature, submit a ticket for consultation.</p>
                     */
                    std::string m_backupOrigin;
                    bool m_backupOriginHasBeenSet;

                    /**
                     * <p>Specifies whether access to private object storage origin servers is allowed. This parameter takes effect only when OriginType = COS or AWS_S3. Valid values:</p><li>on: Use private authentication;</li><li>off: Do not use private authentication.</li>If this field is not specified, the default value 'off' will be used.
                     */
                    std::string m_privateAccess;
                    bool m_privateAccessHasBeenSet;

                    /**
                     * <p>Private authentication parameter. This parameter takes effect only when PrivateAccess = on.</p>
                     */
                    std::vector<PrivateParameter> m_privateParameters;
                    bool m_privateParametersHasBeenSet;

                    /**
                     * <p>Custom origin-pull HOST header. This parameter takes effect only when OriginType = IP_DOMAIN. When OriginType is another origin server type, this parameter is not required and will cause an error if passed.<br>When OriginType = COS or AWS_S3, the origin-pull HOST header will be the same as the origin server domain name.<br>When OriginType = ORIGIN_GROUP, the origin-pull HOST header follows the configuration within the origin server group. If not configured, it defaults to the acceleration domain name.<br>When OriginType = VOD or SPACE, this header does not need to be configured and takes effect based on the corresponding origin-pull domain name.</p>
                     */
                    std::string m_hostHeader;
                    bool m_hostHeaderHasBeenSet;

                    /**
                     * <p>VODEO sub-application ID. This parameter is required when OriginType = VODEO.</p>
                     */
                    int64_t m_vodeoSubAppId;
                    bool m_vodeoSubAppIdHasBeenSet;

                    /**
                     * <p>VODEO distribution scope. This parameter is required when OriginType = VODEO. Valid values:</p><li>All: All buckets under the current application;</li> <li>Bucket: A specified bucket.</li>
                     */
                    std::string m_vodeoDistributionRange;
                    bool m_vodeoDistributionRangeHasBeenSet;

                    /**
                     * <p>VODEO bucket ID. This parameter is required when OriginType = VODEO and VodeoDistributionRange = Bucket.</p>
                     */
                    std::string m_vodeoBucketId;
                    bool m_vodeoBucketIdHasBeenSet;

                    /**
                     * <p>Video on Demand origin-pull scope. This parameter takes effect when OriginType = VOD. Valid values:<li>all: All files within the Video on Demand application corresponding to the current origin server;</li><li>bucket: Files within a specified bucket under the Video on Demand application corresponding to the current origin server. The bucket is specified by the parameter VodBucketId.</li>If this field is not specified, the default value 'all' will be used.</p>
                     */
                    std::string m_vodOriginScope;
                    bool m_vodOriginScopeHasBeenSet;

                    /**
                     * <p>VOD bucket ID. This parameter is required when OriginType = VOD and VodOriginScope = bucket. Data source: storage ID of the bucket under the Video on Demand professional edition application.</p>
                     */
                    std::string m_vodBucketId;
                    bool m_vodBucketIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_ORIGININFO_H_

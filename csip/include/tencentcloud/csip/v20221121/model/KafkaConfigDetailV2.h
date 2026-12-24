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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_KAFKACONFIGDETAILV2_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_KAFKACONFIGDETAILV2_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * User Kafka Configuration
                */
                class KafkaConfigDetailV2 : public AbstractModel
                {
                public:
                    KafkaConfigDetailV2();
                    ~KafkaConfigDetailV2() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Instance name, for example, Cloud Mirror test environment.</p>
                     * @return KafkaName <p>Instance name, for example, Cloud Mirror test environment.</p>
                     * 
                     */
                    std::string GetKafkaName() const;

                    /**
                     * 设置<p>Instance name, for example, Cloud Mirror test environment.</p>
                     * @param _kafkaName <p>Instance name, for example, Cloud Mirror test environment.</p>
                     * 
                     */
                    void SetKafkaName(const std::string& _kafkaName);

                    /**
                     * 判断参数 KafkaName 是否已赋值
                     * @return KafkaName 是否已赋值
                     * 
                     */
                    bool KafkaNameHasBeenSet() const;

                    /**
                     * 获取<p>Instance ID, for example, ckafka-ce80kte5.</p>
                     * @return KafkaId <p>Instance ID, for example, ckafka-ce80kte5.</p>
                     * 
                     */
                    std::string GetKafkaId() const;

                    /**
                     * 设置<p>Instance ID, for example, ckafka-ce80kte5.</p>
                     * @param _kafkaId <p>Instance ID, for example, ckafka-ce80kte5.</p>
                     * 
                     */
                    void SetKafkaId(const std::string& _kafkaId);

                    /**
                     * 判断参数 KafkaId 是否已赋值
                     * @return KafkaId 是否已赋值
                     * 
                     */
                    bool KafkaIdHasBeenSet() const;

                    /**
                     * 获取<p>Access mode. 1: public domain access; 2: support environment access; 3: other access; 4: vpc access.</p>
                     * @return AccessMethod <p>Access mode. 1: public domain access; 2: support environment access; 3: other access; 4: vpc access.</p>
                     * 
                     */
                    int64_t GetAccessMethod() const;

                    /**
                     * 设置<p>Access mode. 1: public domain access; 2: support environment access; 3: other access; 4: vpc access.</p>
                     * @param _accessMethod <p>Access mode. 1: public domain access; 2: support environment access; 3: other access; 4: vpc access.</p>
                     * 
                     */
                    void SetAccessMethod(const int64_t& _accessMethod);

                    /**
                     * 判断参数 AccessMethod 是否已赋值
                     * @return AccessMethod 是否已赋值
                     * 
                     */
                    bool AccessMethodHasBeenSet() const;

                    /**
                     * 获取<p>Access address.</p>
                     * @return KafkaAddr <p>Access address.</p>
                     * 
                     */
                    std::string GetKafkaAddr() const;

                    /**
                     * 设置<p>Access address.</p>
                     * @param _kafkaAddr <p>Access address.</p>
                     * 
                     */
                    void SetKafkaAddr(const std::string& _kafkaAddr);

                    /**
                     * 判断参数 KafkaAddr 是否已赋值
                     * @return KafkaAddr 是否已赋值
                     * 
                     */
                    bool KafkaAddrHasBeenSet() const;

                    /**
                     * 获取<p>Username.</p>
                     * @return UserName <p>Username.</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>Username.</p>
                     * @param _userName <p>Username.</p>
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
                     * 获取<p>0: no password; 1: password required.</p>
                     * @return HasPwd <p>0: no password; 1: password required.</p>
                     * 
                     */
                    int64_t GetHasPwd() const;

                    /**
                     * 设置<p>0: no password; 1: password required.</p>
                     * @param _hasPwd <p>0: no password; 1: password required.</p>
                     * 
                     */
                    void SetHasPwd(const int64_t& _hasPwd);

                    /**
                     * 判断参数 HasPwd 是否已赋值
                     * @return HasPwd 是否已赋值
                     * 
                     */
                    bool HasPwdHasBeenSet() const;

                    /**
                     * 获取<p>Password.</p>
                     * @return Password <p>Password.</p>
                     * 
                     */
                    std::string GetPassword() const;

                    /**
                     * 设置<p>Password.</p>
                     * @param _password <p>Password.</p>
                     * 
                     */
                    void SetPassword(const std::string& _password);

                    /**
                     * 判断参数 Password 是否已赋值
                     * @return Password 是否已赋值
                     * 
                     */
                    bool PasswordHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable SSL.</p>
                     * @return EnableSSL <p>Whether to enable SSL.</p>
                     * 
                     */
                    int64_t GetEnableSSL() const;

                    /**
                     * 设置<p>Whether to enable SSL.</p>
                     * @param _enableSSL <p>Whether to enable SSL.</p>
                     * 
                     */
                    void SetEnableSSL(const int64_t& _enableSSL);

                    /**
                     * 判断参数 EnableSSL 是否已赋值
                     * @return EnableSSL 是否已赋值
                     * 
                     */
                    bool EnableSSLHasBeenSet() const;

                    /**
                     * 获取<p>kafka uin</p>
                     * @return CkafkaUin <p>kafka uin</p>
                     * 
                     */
                    std::string GetCkafkaUin() const;

                    /**
                     * 设置<p>kafka uin</p>
                     * @param _ckafkaUin <p>kafka uin</p>
                     * 
                     */
                    void SetCkafkaUin(const std::string& _ckafkaUin);

                    /**
                     * 判断参数 CkafkaUin 是否已赋值
                     * @return CkafkaUin 是否已赋值
                     * 
                     */
                    bool CkafkaUinHasBeenSet() const;

                    /**
                     * 获取<p>Region.</p>
                     * @return Region <p>Region.</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>Region.</p>
                     * @param _region <p>Region.</p>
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
                     * 获取<p>Peak bandwidth.</p>
                     * @return BandWidth <p>Peak bandwidth.</p>
                     * 
                     */
                    int64_t GetBandWidth() const;

                    /**
                     * 设置<p>Peak bandwidth.</p>
                     * @param _bandWidth <p>Peak bandwidth.</p>
                     * 
                     */
                    void SetBandWidth(const int64_t& _bandWidth);

                    /**
                     * 判断参数 BandWidth 是否已赋值
                     * @return BandWidth 是否已赋值
                     * 
                     */
                    bool BandWidthHasBeenSet() const;

                    /**
                     * 获取<p>Disk capacity.</p>
                     * @return DiskSize <p>Disk capacity.</p>
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置<p>Disk capacity.</p>
                     * @param _diskSize <p>Disk capacity.</p>
                     * 
                     */
                    void SetDiskSize(const int64_t& _diskSize);

                    /**
                     * 判断参数 DiskSize 是否已赋值
                     * @return DiskSize 是否已赋值
                     * 
                     */
                    bool DiskSizeHasBeenSet() const;

                    /**
                     * 获取<p>kafka version.</p>
                     * @return KafkaVersion <p>kafka version.</p>
                     * 
                     */
                    std::string GetKafkaVersion() const;

                    /**
                     * 设置<p>kafka version.</p>
                     * @param _kafkaVersion <p>kafka version.</p>
                     * 
                     */
                    void SetKafkaVersion(const std::string& _kafkaVersion);

                    /**
                     * 判断参数 KafkaVersion 是否已赋值
                     * @return KafkaVersion 是否已赋值
                     * 
                     */
                    bool KafkaVersionHasBeenSet() const;

                    /**
                     * 获取<p>vpcid</p>
                     * @return VpcId <p>vpcid</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>vpcid</p>
                     * @param _vpcId <p>vpcid</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>Subnet id.</p>
                     * @return SubnetId <p>Subnet id.</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>Subnet id.</p>
                     * @param _subnetId <p>Subnet id.</p>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>Delivery status. 1: Healthy; 2: Warning; 3: Abnormal.</p>
                     * @return InstanceStatus <p>Delivery status. 1: Healthy; 2: Warning; 3: Abnormal.</p>
                     * 
                     */
                    int64_t GetInstanceStatus() const;

                    /**
                     * 设置<p>Delivery status. 1: Healthy; 2: Warning; 3: Abnormal.</p>
                     * @param _instanceStatus <p>Delivery status. 1: Healthy; 2: Warning; 3: Abnormal.</p>
                     * 
                     */
                    void SetInstanceStatus(const int64_t& _instanceStatus);

                    /**
                     * 判断参数 InstanceStatus 是否已赋值
                     * @return InstanceStatus 是否已赋值
                     * 
                     */
                    bool InstanceStatusHasBeenSet() const;

                    /**
                     * 获取<p>Password format type. 0: Ciphertext; 1: Plaintext.</p><p>Valid values:</p><ul><li>0: Ciphertext</li><li>1: Plaintext</li></ul>
                     * @return PasswordType <p>Password format type. 0: Ciphertext; 1: Plaintext.</p><p>Valid values:</p><ul><li>0: Ciphertext</li><li>1: Plaintext</li></ul>
                     * 
                     */
                    int64_t GetPasswordType() const;

                    /**
                     * 设置<p>Password format type. 0: Ciphertext; 1: Plaintext.</p><p>Valid values:</p><ul><li>0: Ciphertext</li><li>1: Plaintext</li></ul>
                     * @param _passwordType <p>Password format type. 0: Ciphertext; 1: Plaintext.</p><p>Valid values:</p><ul><li>0: Ciphertext</li><li>1: Plaintext</li></ul>
                     * 
                     */
                    void SetPasswordType(const int64_t& _passwordType);

                    /**
                     * 判断参数 PasswordType 是否已赋值
                     * @return PasswordType 是否已赋值
                     * 
                     */
                    bool PasswordTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Instance name, for example, Cloud Mirror test environment.</p>
                     */
                    std::string m_kafkaName;
                    bool m_kafkaNameHasBeenSet;

                    /**
                     * <p>Instance ID, for example, ckafka-ce80kte5.</p>
                     */
                    std::string m_kafkaId;
                    bool m_kafkaIdHasBeenSet;

                    /**
                     * <p>Access mode. 1: public domain access; 2: support environment access; 3: other access; 4: vpc access.</p>
                     */
                    int64_t m_accessMethod;
                    bool m_accessMethodHasBeenSet;

                    /**
                     * <p>Access address.</p>
                     */
                    std::string m_kafkaAddr;
                    bool m_kafkaAddrHasBeenSet;

                    /**
                     * <p>Username.</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>0: no password; 1: password required.</p>
                     */
                    int64_t m_hasPwd;
                    bool m_hasPwdHasBeenSet;

                    /**
                     * <p>Password.</p>
                     */
                    std::string m_password;
                    bool m_passwordHasBeenSet;

                    /**
                     * <p>Whether to enable SSL.</p>
                     */
                    int64_t m_enableSSL;
                    bool m_enableSSLHasBeenSet;

                    /**
                     * <p>kafka uin</p>
                     */
                    std::string m_ckafkaUin;
                    bool m_ckafkaUinHasBeenSet;

                    /**
                     * <p>Region.</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Peak bandwidth.</p>
                     */
                    int64_t m_bandWidth;
                    bool m_bandWidthHasBeenSet;

                    /**
                     * <p>Disk capacity.</p>
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * <p>kafka version.</p>
                     */
                    std::string m_kafkaVersion;
                    bool m_kafkaVersionHasBeenSet;

                    /**
                     * <p>vpcid</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>Subnet id.</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>Delivery status. 1: Healthy; 2: Warning; 3: Abnormal.</p>
                     */
                    int64_t m_instanceStatus;
                    bool m_instanceStatusHasBeenSet;

                    /**
                     * <p>Password format type. 0: Ciphertext; 1: Plaintext.</p><p>Valid values:</p><ul><li>0: Ciphertext</li><li>1: Plaintext</li></ul>
                     */
                    int64_t m_passwordType;
                    bool m_passwordTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_KAFKACONFIGDETAILV2_H_

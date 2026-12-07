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

#ifndef TENCENTCLOUD_VOD_V20240718_MODEL_CREATESTORAGECREDENTIALSREQUEST_H_
#define TENCENTCLOUD_VOD_V20240718_MODEL_CREATESTORAGECREDENTIALSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20240718
        {
            namespace Model
            {
                /**
                * CreateStorageCredentials request structure.
                */
                class CreateStorageCredentialsRequest : public AbstractModel
                {
                public:
                    CreateStorageCredentialsRequest();
                    ~CreateStorageCredentialsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p><b>VOD pro edition <a href="/document/product/266/14574?from_cn_redirect=1">application</a> ID.</b></p>
                     * @return SubAppId <p><b>VOD pro edition <a href="/document/product/266/14574?from_cn_redirect=1">application</a> ID.</b></p>
                     * 
                     */
                    uint64_t GetSubAppId() const;

                    /**
                     * 设置<p><b>VOD pro edition <a href="/document/product/266/14574?from_cn_redirect=1">application</a> ID.</b></p>
                     * @param _subAppId <p><b>VOD pro edition <a href="/document/product/266/14574?from_cn_redirect=1">application</a> ID.</b></p>
                     * 
                     */
                    void SetSubAppId(const uint64_t& _subAppId);

                    /**
                     * 判断参数 SubAppId 是否已赋值
                     * @return SubAppId 是否已赋值
                     * 
                     */
                    bool SubAppIdHasBeenSet() const;

                    /**
                     * 获取<p>After assembling the policy according to the syntax below, serialize it into a string, then URL Encode it, and use the result as the Policy field input parameter. The server will URL Decode this field and grant temporary access credential permissions according to the parsed policy. Please pass in the parameters according to standards.<br>Note:<br>1. For policy syntax, refer to <a href="/document/product/598/10603">Access Management Policy</a>.<br>2. The policy cannot contain the principal element.<br>3. The action element of the policy only supports: <li>name/vod:PutObject;</li><li>name/vod:ListParts;</li><li>name/vod:PostObject;</li><li>name/vod:InitiateMultipartUpload;</li><li>name/vod:UploadPart;</li><li>name/vod:CompleteMultipartUpload;</li><li>name/vod:AbortMultipartUpload;</li><li>name/vod:ListMultipartUploads;</li>4. The resource element of the policy is filled in the format: <code>qcs::vod:[storage region]:uid/[account AppID]:prefix//[VOD application ID]/[bucket ID]/[storage path]</code>, where the storage region, account AppID, VOD application ID, bucket ID, and storage path should be filled in as needed. Other content cannot be modified. For example: <code>qcs:ap-chongqing:vod::uid/1231456789:prefix//1234567890/2ceds3ew323w3mu/file_path</code>.</p>
                     * @return Policy <p>After assembling the policy according to the syntax below, serialize it into a string, then URL Encode it, and use the result as the Policy field input parameter. The server will URL Decode this field and grant temporary access credential permissions according to the parsed policy. Please pass in the parameters according to standards.<br>Note:<br>1. For policy syntax, refer to <a href="/document/product/598/10603">Access Management Policy</a>.<br>2. The policy cannot contain the principal element.<br>3. The action element of the policy only supports: <li>name/vod:PutObject;</li><li>name/vod:ListParts;</li><li>name/vod:PostObject;</li><li>name/vod:InitiateMultipartUpload;</li><li>name/vod:UploadPart;</li><li>name/vod:CompleteMultipartUpload;</li><li>name/vod:AbortMultipartUpload;</li><li>name/vod:ListMultipartUploads;</li>4. The resource element of the policy is filled in the format: <code>qcs::vod:[storage region]:uid/[account AppID]:prefix//[VOD application ID]/[bucket ID]/[storage path]</code>, where the storage region, account AppID, VOD application ID, bucket ID, and storage path should be filled in as needed. Other content cannot be modified. For example: <code>qcs:ap-chongqing:vod::uid/1231456789:prefix//1234567890/2ceds3ew323w3mu/file_path</code>.</p>
                     * 
                     */
                    std::string GetPolicy() const;

                    /**
                     * 设置<p>After assembling the policy according to the syntax below, serialize it into a string, then URL Encode it, and use the result as the Policy field input parameter. The server will URL Decode this field and grant temporary access credential permissions according to the parsed policy. Please pass in the parameters according to standards.<br>Note:<br>1. For policy syntax, refer to <a href="/document/product/598/10603">Access Management Policy</a>.<br>2. The policy cannot contain the principal element.<br>3. The action element of the policy only supports: <li>name/vod:PutObject;</li><li>name/vod:ListParts;</li><li>name/vod:PostObject;</li><li>name/vod:InitiateMultipartUpload;</li><li>name/vod:UploadPart;</li><li>name/vod:CompleteMultipartUpload;</li><li>name/vod:AbortMultipartUpload;</li><li>name/vod:ListMultipartUploads;</li>4. The resource element of the policy is filled in the format: <code>qcs::vod:[storage region]:uid/[account AppID]:prefix//[VOD application ID]/[bucket ID]/[storage path]</code>, where the storage region, account AppID, VOD application ID, bucket ID, and storage path should be filled in as needed. Other content cannot be modified. For example: <code>qcs:ap-chongqing:vod::uid/1231456789:prefix//1234567890/2ceds3ew323w3mu/file_path</code>.</p>
                     * @param _policy <p>After assembling the policy according to the syntax below, serialize it into a string, then URL Encode it, and use the result as the Policy field input parameter. The server will URL Decode this field and grant temporary access credential permissions according to the parsed policy. Please pass in the parameters according to standards.<br>Note:<br>1. For policy syntax, refer to <a href="/document/product/598/10603">Access Management Policy</a>.<br>2. The policy cannot contain the principal element.<br>3. The action element of the policy only supports: <li>name/vod:PutObject;</li><li>name/vod:ListParts;</li><li>name/vod:PostObject;</li><li>name/vod:InitiateMultipartUpload;</li><li>name/vod:UploadPart;</li><li>name/vod:CompleteMultipartUpload;</li><li>name/vod:AbortMultipartUpload;</li><li>name/vod:ListMultipartUploads;</li>4. The resource element of the policy is filled in the format: <code>qcs::vod:[storage region]:uid/[account AppID]:prefix//[VOD application ID]/[bucket ID]/[storage path]</code>, where the storage region, account AppID, VOD application ID, bucket ID, and storage path should be filled in as needed. Other content cannot be modified. For example: <code>qcs:ap-chongqing:vod::uid/1231456789:prefix//1234567890/2ceds3ew323w3mu/file_path</code>.</p>
                     * 
                     */
                    void SetPolicy(const std::string& _policy);

                    /**
                     * 判断参数 Policy 是否已赋值
                     * @return Policy 是否已赋值
                     * 
                     */
                    bool PolicyHasBeenSet() const;

                    /**
                     * 获取<p>Specify the validity period of the temporary certificate. Unit: seconds.<br>Default: 1800 seconds. Maximum: 129600 seconds.</p>
                     * @return DurationSeconds <p>Specify the validity period of the temporary certificate. Unit: seconds.<br>Default: 1800 seconds. Maximum: 129600 seconds.</p>
                     * 
                     */
                    uint64_t GetDurationSeconds() const;

                    /**
                     * 设置<p>Specify the validity period of the temporary certificate. Unit: seconds.<br>Default: 1800 seconds. Maximum: 129600 seconds.</p>
                     * @param _durationSeconds <p>Specify the validity period of the temporary certificate. Unit: seconds.<br>Default: 1800 seconds. Maximum: 129600 seconds.</p>
                     * 
                     */
                    void SetDurationSeconds(const uint64_t& _durationSeconds);

                    /**
                     * 判断参数 DurationSeconds 是否已赋值
                     * @return DurationSeconds 是否已赋值
                     * 
                     */
                    bool DurationSecondsHasBeenSet() const;

                private:

                    /**
                     * <p><b>VOD pro edition <a href="/document/product/266/14574?from_cn_redirect=1">application</a> ID.</b></p>
                     */
                    uint64_t m_subAppId;
                    bool m_subAppIdHasBeenSet;

                    /**
                     * <p>After assembling the policy according to the syntax below, serialize it into a string, then URL Encode it, and use the result as the Policy field input parameter. The server will URL Decode this field and grant temporary access credential permissions according to the parsed policy. Please pass in the parameters according to standards.<br>Note:<br>1. For policy syntax, refer to <a href="/document/product/598/10603">Access Management Policy</a>.<br>2. The policy cannot contain the principal element.<br>3. The action element of the policy only supports: <li>name/vod:PutObject;</li><li>name/vod:ListParts;</li><li>name/vod:PostObject;</li><li>name/vod:InitiateMultipartUpload;</li><li>name/vod:UploadPart;</li><li>name/vod:CompleteMultipartUpload;</li><li>name/vod:AbortMultipartUpload;</li><li>name/vod:ListMultipartUploads;</li>4. The resource element of the policy is filled in the format: <code>qcs::vod:[storage region]:uid/[account AppID]:prefix//[VOD application ID]/[bucket ID]/[storage path]</code>, where the storage region, account AppID, VOD application ID, bucket ID, and storage path should be filled in as needed. Other content cannot be modified. For example: <code>qcs:ap-chongqing:vod::uid/1231456789:prefix//1234567890/2ceds3ew323w3mu/file_path</code>.</p>
                     */
                    std::string m_policy;
                    bool m_policyHasBeenSet;

                    /**
                     * <p>Specify the validity period of the temporary certificate. Unit: seconds.<br>Default: 1800 seconds. Maximum: 129600 seconds.</p>
                     */
                    uint64_t m_durationSeconds;
                    bool m_durationSecondsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20240718_MODEL_CREATESTORAGECREDENTIALSREQUEST_H_

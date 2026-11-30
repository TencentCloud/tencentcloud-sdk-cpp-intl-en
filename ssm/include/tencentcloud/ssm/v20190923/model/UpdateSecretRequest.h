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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_UPDATESECRETREQUEST_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_UPDATESECRETREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * UpdateSecret request structure.
                */
                class UpdateSecretRequest : public AbstractModel
                {
                public:
                    UpdateSecretRequest();
                    ~UpdateSecretRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Specifies the name of the credential content to update.</p>
                     * @return SecretName <p>Specifies the name of the credential content to update.</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置<p>Specifies the name of the credential content to update.</p>
                     * @param _secretName <p>Specifies the name of the credential content to update.</p>
                     * 
                     */
                    void SetSecretName(const std::string& _secretName);

                    /**
                     * 判断参数 SecretName 是否已赋值
                     * @return SecretName 是否已赋值
                     * 
                     */
                    bool SecretNameHasBeenSet() const;

                    /**
                     * 获取<p>Specifies the existing version number whose content is to be updated or version label is to be set. This parameter is required.</p><p>If VersionStage is specified, the label is migrated to this version. If the target version does not exist, ResourceNotFound is returned. If the credential is in the PendingCreate or CreateFailed state, FailedOperation is returned.</p>
                     * @return VersionId <p>Specifies the existing version number whose content is to be updated or version label is to be set. This parameter is required.</p><p>If VersionStage is specified, the label is migrated to this version. If the target version does not exist, ResourceNotFound is returned. If the credential is in the PendingCreate or CreateFailed state, FailedOperation is returned.</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>Specifies the existing version number whose content is to be updated or version label is to be set. This parameter is required.</p><p>If VersionStage is specified, the label is migrated to this version. If the target version does not exist, ResourceNotFound is returned. If the credential is in the PendingCreate or CreateFailed state, FailedOperation is returned.</p>
                     * @param _versionId <p>Specifies the existing version number whose content is to be updated or version label is to be set. This parameter is required.</p><p>If VersionStage is specified, the label is migrated to this version. If the target version does not exist, ResourceNotFound is returned. If the credential is in the PendingCreate or CreateFailed state, FailedOperation is returned.</p>
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                    /**
                     * 获取<p>New binary credential content, which must be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     * @return SecretBinary <p>New binary credential content, which must be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     * 
                     */
                    std::string GetSecretBinary() const;

                    /**
                     * 设置<p>New binary credential content, which must be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     * @param _secretBinary <p>New binary credential content, which must be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     * 
                     */
                    void SetSecretBinary(const std::string& _secretBinary);

                    /**
                     * 判断参数 SecretBinary 是否已赋值
                     * @return SecretBinary 是否已赋值
                     * 
                     */
                    bool SecretBinaryHasBeenSet() const;

                    /**
                     * 获取<p>New text credential content, which does not need to be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     * @return SecretString <p>New text credential content, which does not need to be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     * 
                     */
                    std::string GetSecretString() const;

                    /**
                     * 设置<p>New text credential content, which does not need to be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     * @param _secretString <p>New text credential content, which does not need to be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     * 
                     */
                    void SetSecretString(const std::string& _secretString);

                    /**
                     * 判断参数 SecretString 是否已赋值
                     * @return SecretString 是否已赋值
                     * 
                     */
                    bool SecretStringHasBeenSet() const;

                    /**
                     * 获取<p>Sets or migrates the Stage_Current label to the existing version specified by VersionId. This parameter is case-sensitive.</p><p>Input limits: This parameter supports custom credentials, cloud product credentials, and Redis/MongoDB credentials. VersionId is required.</p><p>For custom credentials, you can set only the label or update the content at the same time. SecretString and SecretBinary cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, only label operations are supported, and both content fields must be omitted. The label is bound to the version number, and the original rotation process remains unchanged. Binding a historical version does not guarantee that the account and password are still valid.</p>
                     * @return VersionStage <p>Sets or migrates the Stage_Current label to the existing version specified by VersionId. This parameter is case-sensitive.</p><p>Input limits: This parameter supports custom credentials, cloud product credentials, and Redis/MongoDB credentials. VersionId is required.</p><p>For custom credentials, you can set only the label or update the content at the same time. SecretString and SecretBinary cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, only label operations are supported, and both content fields must be omitted. The label is bound to the version number, and the original rotation process remains unchanged. Binding a historical version does not guarantee that the account and password are still valid.</p>
                     * 
                     */
                    std::string GetVersionStage() const;

                    /**
                     * 设置<p>Sets or migrates the Stage_Current label to the existing version specified by VersionId. This parameter is case-sensitive.</p><p>Input limits: This parameter supports custom credentials, cloud product credentials, and Redis/MongoDB credentials. VersionId is required.</p><p>For custom credentials, you can set only the label or update the content at the same time. SecretString and SecretBinary cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, only label operations are supported, and both content fields must be omitted. The label is bound to the version number, and the original rotation process remains unchanged. Binding a historical version does not guarantee that the account and password are still valid.</p>
                     * @param _versionStage <p>Sets or migrates the Stage_Current label to the existing version specified by VersionId. This parameter is case-sensitive.</p><p>Input limits: This parameter supports custom credentials, cloud product credentials, and Redis/MongoDB credentials. VersionId is required.</p><p>For custom credentials, you can set only the label or update the content at the same time. SecretString and SecretBinary cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, only label operations are supported, and both content fields must be omitted. The label is bound to the version number, and the original rotation process remains unchanged. Binding a historical version does not guarantee that the account and password are still valid.</p>
                     * 
                     */
                    void SetVersionStage(const std::string& _versionStage);

                    /**
                     * 判断参数 VersionStage 是否已赋值
                     * @return VersionStage 是否已赋值
                     * 
                     */
                    bool VersionStageHasBeenSet() const;

                private:

                    /**
                     * <p>Specifies the name of the credential content to update.</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>Specifies the existing version number whose content is to be updated or version label is to be set. This parameter is required.</p><p>If VersionStage is specified, the label is migrated to this version. If the target version does not exist, ResourceNotFound is returned. If the credential is in the PendingCreate or CreateFailed state, FailedOperation is returned.</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * <p>New binary credential content, which must be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     */
                    std::string m_secretBinary;
                    bool m_secretBinaryHasBeenSet;

                    /**
                     * <p>New text credential content, which does not need to be Base64-encoded. Only custom credentials support content update through this API.</p><p>Input limits: If VersionStage is not specified, one and only one of SecretString and SecretBinary must be non-empty. If VersionStage is specified, both can be omitted to only migrate the label, but they cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, both fields must be omitted.</p>
                     */
                    std::string m_secretString;
                    bool m_secretStringHasBeenSet;

                    /**
                     * <p>Sets or migrates the Stage_Current label to the existing version specified by VersionId. This parameter is case-sensitive.</p><p>Input limits: This parameter supports custom credentials, cloud product credentials, and Redis/MongoDB credentials. VersionId is required.</p><p>For custom credentials, you can set only the label or update the content at the same time. SecretString and SecretBinary cannot be non-empty at the same time. For cloud product credentials and Redis/MongoDB credentials, only label operations are supported, and both content fields must be omitted. The label is bound to the version number, and the original rotation process remains unchanged. Binding a historical version does not guarantee that the account and password are still valid.</p>
                     */
                    std::string m_versionStage;
                    bool m_versionStageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_UPDATESECRETREQUEST_H_

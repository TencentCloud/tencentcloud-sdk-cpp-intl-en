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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTK8SAPI_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTK8SAPI_H_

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
                * Content of the EDR K8s API exception request rule.
                */
                class RuleContentK8sAPI : public AbstractModel
                {
                public:
                    RuleContentK8sAPI();
                    ~RuleContentK8sAPI() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Requested resource.</p>
                     * @return RequestURI <p>Requested resource.</p>
                     * 
                     */
                    std::string GetRequestURI() const;

                    /**
                     * 设置<p>Requested resource.</p>
                     * @param _requestURI <p>Requested resource.</p>
                     * 
                     */
                    void SetRequestURI(const std::string& _requestURI);

                    /**
                     * 判断参数 RequestURI 是否已赋值
                     * @return RequestURI 是否已赋值
                     * 
                     */
                    bool RequestURIHasBeenSet() const;

                    /**
                     * 获取<p>Operation type.</p>
                     * @return Verb <p>Operation type.</p>
                     * 
                     */
                    std::string GetVerb() const;

                    /**
                     * 设置<p>Operation type.</p>
                     * @param _verb <p>Operation type.</p>
                     * 
                     */
                    void SetVerb(const std::string& _verb);

                    /**
                     * 判断参数 Verb 是否已赋值
                     * @return Verb 是否已赋值
                     * 
                     */
                    bool VerbHasBeenSet() const;

                    /**
                     * 获取<p>User who initiated the request.</p>
                     * @return RequestUser <p>User who initiated the request.</p>
                     * 
                     */
                    std::string GetRequestUser() const;

                    /**
                     * 设置<p>User who initiated the request.</p>
                     * @param _requestUser <p>User who initiated the request.</p>
                     * 
                     */
                    void SetRequestUser(const std::string& _requestUser);

                    /**
                     * 判断参数 RequestUser 是否已赋值
                     * @return RequestUser 是否已赋值
                     * 
                     */
                    bool RequestUserHasBeenSet() const;

                    /**
                     * 获取<p>User agent.</p>
                     * @return UserAgent <p>User agent.</p>
                     * 
                     */
                    std::string GetUserAgent() const;

                    /**
                     * 设置<p>User agent.</p>
                     * @param _userAgent <p>User agent.</p>
                     * 
                     */
                    void SetUserAgent(const std::string& _userAgent);

                    /**
                     * 判断参数 UserAgent 是否已赋值
                     * @return UserAgent 是否已赋值
                     * 
                     */
                    bool UserAgentHasBeenSet() const;

                    /**
                     * 获取<p>Source IP.</p>
                     * @return SourceIPS <p>Source IP.</p>
                     * 
                     */
                    std::string GetSourceIPS() const;

                    /**
                     * 设置<p>Source IP.</p>
                     * @param _sourceIPS <p>Source IP.</p>
                     * 
                     */
                    void SetSourceIPS(const std::string& _sourceIPS);

                    /**
                     * 判断参数 SourceIPS 是否已赋值
                     * @return SourceIPS 是否已赋值
                     * 
                     */
                    bool SourceIPSHasBeenSet() const;

                    /**
                     * 获取<p>Response status code.</p>
                     * @return ResponseStatusCode <p>Response status code.</p>
                     * 
                     */
                    std::string GetResponseStatusCode() const;

                    /**
                     * 设置<p>Response status code.</p>
                     * @param _responseStatusCode <p>Response status code.</p>
                     * 
                     */
                    void SetResponseStatusCode(const std::string& _responseStatusCode);

                    /**
                     * 判断参数 ResponseStatusCode 是否已赋值
                     * @return ResponseStatusCode 是否已赋值
                     * 
                     */
                    bool ResponseStatusCodeHasBeenSet() const;

                    /**
                     * 获取<p>Request data.</p>
                     * @return RequestObject <p>Request data.</p>
                     * 
                     */
                    std::string GetRequestObject() const;

                    /**
                     * 设置<p>Request data.</p>
                     * @param _requestObject <p>Request data.</p>
                     * 
                     */
                    void SetRequestObject(const std::string& _requestObject);

                    /**
                     * 判断参数 RequestObject 是否已赋值
                     * @return RequestObject 是否已赋值
                     * 
                     */
                    bool RequestObjectHasBeenSet() const;

                    /**
                     * 获取<p>Response data.</p>
                     * @return ResponseObject <p>Response data.</p>
                     * 
                     */
                    std::string GetResponseObject() const;

                    /**
                     * 设置<p>Response data.</p>
                     * @param _responseObject <p>Response data.</p>
                     * 
                     */
                    void SetResponseObject(const std::string& _responseObject);

                    /**
                     * 判断参数 ResponseObject 是否已赋值
                     * @return ResponseObject 是否已赋值
                     * 
                     */
                    bool ResponseObjectHasBeenSet() const;

                    /**
                     * 获取<p>Mount a host directory.</p>
                     * @return MountHostDir <p>Mount a host directory.</p>
                     * 
                     */
                    std::string GetMountHostDir() const;

                    /**
                     * 设置<p>Mount a host directory.</p>
                     * @param _mountHostDir <p>Mount a host directory.</p>
                     * 
                     */
                    void SetMountHostDir(const std::string& _mountHostDir);

                    /**
                     * 判断参数 MountHostDir 是否已赋值
                     * @return MountHostDir 是否已赋值
                     * 
                     */
                    bool MountHostDirHasBeenSet() const;

                    /**
                     * 获取<p>Pod name or IP.</p>
                     * @return PodNameIP <p>Pod name or IP.</p>
                     * 
                     */
                    std::string GetPodNameIP() const;

                    /**
                     * 设置<p>Pod name or IP.</p>
                     * @param _podNameIP <p>Pod name or IP.</p>
                     * 
                     */
                    void SetPodNameIP(const std::string& _podNameIP);

                    /**
                     * 判断参数 PodNameIP 是否已赋值
                     * @return PodNameIP 是否已赋值
                     * 
                     */
                    bool PodNameIPHasBeenSet() const;

                    /**
                     * 获取<p>Audit log ID.</p>
                     * @return AuditID <p>Audit log ID.</p>
                     * 
                     */
                    std::string GetAuditID() const;

                    /**
                     * 设置<p>Audit log ID.</p>
                     * @param _auditID <p>Audit log ID.</p>
                     * 
                     */
                    void SetAuditID(const std::string& _auditID);

                    /**
                     * 判断参数 AuditID 是否已赋值
                     * @return AuditID 是否已赋值
                     * 
                     */
                    bool AuditIDHasBeenSet() const;

                private:

                    /**
                     * <p>Requested resource.</p>
                     */
                    std::string m_requestURI;
                    bool m_requestURIHasBeenSet;

                    /**
                     * <p>Operation type.</p>
                     */
                    std::string m_verb;
                    bool m_verbHasBeenSet;

                    /**
                     * <p>User who initiated the request.</p>
                     */
                    std::string m_requestUser;
                    bool m_requestUserHasBeenSet;

                    /**
                     * <p>User agent.</p>
                     */
                    std::string m_userAgent;
                    bool m_userAgentHasBeenSet;

                    /**
                     * <p>Source IP.</p>
                     */
                    std::string m_sourceIPS;
                    bool m_sourceIPSHasBeenSet;

                    /**
                     * <p>Response status code.</p>
                     */
                    std::string m_responseStatusCode;
                    bool m_responseStatusCodeHasBeenSet;

                    /**
                     * <p>Request data.</p>
                     */
                    std::string m_requestObject;
                    bool m_requestObjectHasBeenSet;

                    /**
                     * <p>Response data.</p>
                     */
                    std::string m_responseObject;
                    bool m_responseObjectHasBeenSet;

                    /**
                     * <p>Mount a host directory.</p>
                     */
                    std::string m_mountHostDir;
                    bool m_mountHostDirHasBeenSet;

                    /**
                     * <p>Pod name or IP.</p>
                     */
                    std::string m_podNameIP;
                    bool m_podNameIPHasBeenSet;

                    /**
                     * <p>Audit log ID.</p>
                     */
                    std::string m_auditID;
                    bool m_auditIDHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTK8SAPI_H_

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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_KONGROUTEPREVIEW_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_KONGROUTEPREVIEW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/KVMapping.h>
#include <tencentcloud/cngw/v20230418/model/KongUserTagKV.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Cloud-native gateway route information.
                */
                class KongRoutePreview : public AbstractModel
                {
                public:
                    KongRoutePreview();
                    ~KongRoutePreview() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Service ID.</p>
                     * @return ID <p>Service ID.</p>
                     * 
                     */
                    std::string GetID() const;

                    /**
                     * 设置<p>Service ID.</p>
                     * @param _iD <p>Service ID.</p>
                     * 
                     */
                    void SetID(const std::string& _iD);

                    /**
                     * 判断参数 ID 是否已赋值
                     * @return ID 是否已赋值
                     * 
                     */
                    bool IDHasBeenSet() const;

                    /**
                     * 获取<p>Service name.</p>
                     * @return Name <p>Service name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Service name.</p>
                     * @param _name <p>Service name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>List of request methods.</p>
                     * @return Methods <p>List of request methods.</p>
                     * 
                     */
                    std::vector<std::string> GetMethods() const;

                    /**
                     * 设置<p>List of request methods.</p>
                     * @param _methods <p>List of request methods.</p>
                     * 
                     */
                    void SetMethods(const std::vector<std::string>& _methods);

                    /**
                     * 判断参数 Methods 是否已赋值
                     * @return Methods 是否已赋值
                     * 
                     */
                    bool MethodsHasBeenSet() const;

                    /**
                     * 获取<p>List of route Paths.</p>
                     * @return Paths <p>List of route Paths.</p>
                     * 
                     */
                    std::vector<std::string> GetPaths() const;

                    /**
                     * 设置<p>List of route Paths.</p>
                     * @param _paths <p>List of route Paths.</p>
                     * 
                     */
                    void SetPaths(const std::vector<std::string>& _paths);

                    /**
                     * 判断参数 Paths 是否已赋值
                     * @return Paths 是否已赋值
                     * 
                     */
                    bool PathsHasBeenSet() const;

                    /**
                     * 获取<p>List of route Hosts.</p>
                     * @return Hosts <p>List of route Hosts.</p>
                     * 
                     */
                    std::vector<std::string> GetHosts() const;

                    /**
                     * 设置<p>List of route Hosts.</p>
                     * @param _hosts <p>List of route Hosts.</p>
                     * 
                     */
                    void SetHosts(const std::vector<std::string>& _hosts);

                    /**
                     * 判断参数 Hosts 是否已赋值
                     * @return Hosts 是否已赋值
                     * 
                     */
                    bool HostsHasBeenSet() const;

                    /**
                     * 获取<p>Protocol list.</p>
                     * @return Protocols <p>Protocol list.</p>
                     * 
                     */
                    std::vector<std::string> GetProtocols() const;

                    /**
                     * 设置<p>Protocol list.</p>
                     * @param _protocols <p>Protocol list.</p>
                     * 
                     */
                    void SetProtocols(const std::vector<std::string>& _protocols);

                    /**
                     * 判断参数 Protocols 是否已赋值
                     * @return Protocols 是否已赋值
                     * 
                     */
                    bool ProtocolsHasBeenSet() const;

                    /**
                     * 获取<p>Whether to retain the Host header.</p>
                     * @return PreserveHost <p>Whether to retain the Host header.</p>
                     * 
                     */
                    bool GetPreserveHost() const;

                    /**
                     * 设置<p>Whether to retain the Host header.</p>
                     * @param _preserveHost <p>Whether to retain the Host header.</p>
                     * 
                     */
                    void SetPreserveHost(const bool& _preserveHost);

                    /**
                     * 判断参数 PreserveHost 是否已赋值
                     * @return PreserveHost 是否已赋值
                     * 
                     */
                    bool PreserveHostHasBeenSet() const;

                    /**
                     * 获取<p>HTTPS redirect status code.</p>
                     * @return HttpsRedirectStatusCode <p>HTTPS redirect status code.</p>
                     * 
                     */
                    int64_t GetHttpsRedirectStatusCode() const;

                    /**
                     * 设置<p>HTTPS redirect status code.</p>
                     * @param _httpsRedirectStatusCode <p>HTTPS redirect status code.</p>
                     * 
                     */
                    void SetHttpsRedirectStatusCode(const int64_t& _httpsRedirectStatusCode);

                    /**
                     * 判断参数 HttpsRedirectStatusCode 是否已赋值
                     * @return HttpsRedirectStatusCode 是否已赋值
                     * 
                     */
                    bool HttpsRedirectStatusCodeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to remove the path prefix.</p>
                     * @return StripPath <p>Whether to remove the path prefix.</p>
                     * 
                     */
                    bool GetStripPath() const;

                    /**
                     * 设置<p>Whether to remove the path prefix.</p>
                     * @param _stripPath <p>Whether to remove the path prefix.</p>
                     * 
                     */
                    void SetStripPath(const bool& _stripPath);

                    /**
                     * 判断参数 StripPath 是否已赋值
                     * @return StripPath 是否已赋值
                     * 
                     */
                    bool StripPathHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreatedTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createdTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreatedTime(const std::string& _createdTime);

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                    /**
                     * 获取<p>Force https redirect.</p>
                     * @return ForceHttps <p>Force https redirect.</p>
                     * @deprecated
                     */
                    bool GetForceHttps() const;

                    /**
                     * 设置<p>Force https redirect.</p>
                     * @param _forceHttps <p>Force https redirect.</p>
                     * @deprecated
                     */
                    void SetForceHttps(const bool& _forceHttps);

                    /**
                     * 判断参数 ForceHttps 是否已赋值
                     * @return ForceHttps 是否已赋值
                     * @deprecated
                     */
                    bool ForceHttpsHasBeenSet() const;

                    /**
                     * 获取<p>Service name.</p>
                     * @return ServiceName <p>Service name.</p>
                     * 
                     */
                    std::string GetServiceName() const;

                    /**
                     * 设置<p>Service name.</p>
                     * @param _serviceName <p>Service name.</p>
                     * 
                     */
                    void SetServiceName(const std::string& _serviceName);

                    /**
                     * 判断参数 ServiceName 是否已赋值
                     * @return ServiceName 是否已赋值
                     * 
                     */
                    bool ServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>Service ID.</p>
                     * @return ServiceID <p>Service ID.</p>
                     * 
                     */
                    std::string GetServiceID() const;

                    /**
                     * 设置<p>Service ID.</p>
                     * @param _serviceID <p>Service ID.</p>
                     * 
                     */
                    void SetServiceID(const std::string& _serviceID);

                    /**
                     * 判断参数 ServiceID 是否已赋值
                     * @return ServiceID 是否已赋值
                     * 
                     */
                    bool ServiceIDHasBeenSet() const;

                    /**
                     * 获取<p>Destination port.</p>
                     * @return DestinationPorts <p>Destination port.</p>
                     * 
                     */
                    std::vector<uint64_t> GetDestinationPorts() const;

                    /**
                     * 设置<p>Destination port.</p>
                     * @param _destinationPorts <p>Destination port.</p>
                     * 
                     */
                    void SetDestinationPorts(const std::vector<uint64_t>& _destinationPorts);

                    /**
                     * 判断参数 DestinationPorts 是否已赋值
                     * @return DestinationPorts 是否已赋值
                     * 
                     */
                    bool DestinationPortsHasBeenSet() const;

                    /**
                     * 获取<p>headers</p>
                     * @return Headers <p>headers</p>
                     * 
                     */
                    std::vector<KVMapping> GetHeaders() const;

                    /**
                     * 设置<p>headers</p>
                     * @param _headers <p>headers</p>
                     * 
                     */
                    void SetHeaders(const std::vector<KVMapping>& _headers);

                    /**
                     * 判断参数 Headers 是否已赋值
                     * @return Headers 是否已赋值
                     * 
                     */
                    bool HeadersHasBeenSet() const;

                    /**
                     * 获取<p>Whether to cache the request body. Default value: true.</p>
                     * @return RequestBuffering <p>Whether to cache the request body. Default value: true.</p>
                     * 
                     */
                    bool GetRequestBuffering() const;

                    /**
                     * 设置<p>Whether to cache the request body. Default value: true.</p>
                     * @param _requestBuffering <p>Whether to cache the request body. Default value: true.</p>
                     * 
                     */
                    void SetRequestBuffering(const bool& _requestBuffering);

                    /**
                     * 判断参数 RequestBuffering 是否已赋值
                     * @return RequestBuffering 是否已赋值
                     * 
                     */
                    bool RequestBufferingHasBeenSet() const;

                    /**
                     * 获取<p>Whether to cache the response body. Default value: true.</p>
                     * @return ResponseBuffering <p>Whether to cache the response body. Default value: true.</p>
                     * 
                     */
                    bool GetResponseBuffering() const;

                    /**
                     * 设置<p>Whether to cache the response body. Default value: true.</p>
                     * @param _responseBuffering <p>Whether to cache the response body. Default value: true.</p>
                     * 
                     */
                    void SetResponseBuffering(const bool& _responseBuffering);

                    /**
                     * 判断参数 ResponseBuffering 是否已赋值
                     * @return ResponseBuffering 是否已赋值
                     * 
                     */
                    bool ResponseBufferingHasBeenSet() const;

                    /**
                     * 获取<p>Regular expression priority.</p>
                     * @return RegexPriority <p>Regular expression priority.</p>
                     * 
                     */
                    int64_t GetRegexPriority() const;

                    /**
                     * 设置<p>Regular expression priority.</p>
                     * @param _regexPriority <p>Regular expression priority.</p>
                     * 
                     */
                    void SetRegexPriority(const int64_t& _regexPriority);

                    /**
                     * 判断参数 RegexPriority 是否已赋值
                     * @return RegexPriority 是否已赋值
                     * 
                     */
                    bool RegexPriorityHasBeenSet() const;

                    /**
                     * 获取<p>Query string parameter.</p>
                     * @return QueryStringParameters <p>Query string parameter.</p>
                     * 
                     */
                    std::vector<KVMapping> GetQueryStringParameters() const;

                    /**
                     * 设置<p>Query string parameter.</p>
                     * @param _queryStringParameters <p>Query string parameter.</p>
                     * 
                     */
                    void SetQueryStringParameters(const std::vector<KVMapping>& _queryStringParameters);

                    /**
                     * 判断参数 QueryStringParameters 是否已赋值
                     * @return QueryStringParameters 是否已赋值
                     * 
                     */
                    bool QueryStringParametersHasBeenSet() const;

                    /**
                     * 获取<p>Route source.</p>
                     * @return RouteSource <p>Route source.</p>
                     * 
                     */
                    std::string GetRouteSource() const;

                    /**
                     * 设置<p>Route source.</p>
                     * @param _routeSource <p>Route source.</p>
                     * 
                     */
                    void SetRouteSource(const std::string& _routeSource);

                    /**
                     * 判断参数 RouteSource 是否已赋值
                     * @return RouteSource 是否已赋值
                     * 
                     */
                    bool RouteSourceHasBeenSet() const;

                    /**
                     * 获取<p>Business tags bound to the user (route/service tag grouping capability, excluding Kong internal tags). If no tags are bound, this field is an empty array or is not returned. Associated requirement: Route/service tag grouping management.</p>
                     * @return Tags <p>Business tags bound to the user (route/service tag grouping capability, excluding Kong internal tags). If no tags are bound, this field is an empty array or is not returned. Associated requirement: Route/service tag grouping management.</p>
                     * 
                     */
                    std::vector<KongUserTagKV> GetTags() const;

                    /**
                     * 设置<p>Business tags bound to the user (route/service tag grouping capability, excluding Kong internal tags). If no tags are bound, this field is an empty array or is not returned. Associated requirement: Route/service tag grouping management.</p>
                     * @param _tags <p>Business tags bound to the user (route/service tag grouping capability, excluding Kong internal tags). If no tags are bound, this field is an empty array or is not returned. Associated requirement: Route/service tag grouping management.</p>
                     * 
                     */
                    void SetTags(const std::vector<KongUserTagKV>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Timeout period, in milliseconds.</p>
                     * @return Timeout <p>Timeout period, in milliseconds.</p>
                     * 
                     */
                    int64_t GetTimeout() const;

                    /**
                     * 设置<p>Timeout period, in milliseconds.</p>
                     * @param _timeout <p>Timeout period, in milliseconds.</p>
                     * 
                     */
                    void SetTimeout(const int64_t& _timeout);

                    /**
                     * 判断参数 Timeout 是否已赋值
                     * @return Timeout 是否已赋值
                     * 
                     */
                    bool TimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Source of the route timeout configuration.</p>
                     * @return TimeoutSource <p>Source of the route timeout configuration.</p>
                     * 
                     */
                    std::string GetTimeoutSource() const;

                    /**
                     * 设置<p>Source of the route timeout configuration.</p>
                     * @param _timeoutSource <p>Source of the route timeout configuration.</p>
                     * 
                     */
                    void SetTimeoutSource(const std::string& _timeoutSource);

                    /**
                     * 判断参数 TimeoutSource 是否已赋值
                     * @return TimeoutSource 是否已赋值
                     * 
                     */
                    bool TimeoutSourceHasBeenSet() const;

                private:

                    /**
                     * <p>Service ID.</p>
                     */
                    std::string m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * <p>Service name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>List of request methods.</p>
                     */
                    std::vector<std::string> m_methods;
                    bool m_methodsHasBeenSet;

                    /**
                     * <p>List of route Paths.</p>
                     */
                    std::vector<std::string> m_paths;
                    bool m_pathsHasBeenSet;

                    /**
                     * <p>List of route Hosts.</p>
                     */
                    std::vector<std::string> m_hosts;
                    bool m_hostsHasBeenSet;

                    /**
                     * <p>Protocol list.</p>
                     */
                    std::vector<std::string> m_protocols;
                    bool m_protocolsHasBeenSet;

                    /**
                     * <p>Whether to retain the Host header.</p>
                     */
                    bool m_preserveHost;
                    bool m_preserveHostHasBeenSet;

                    /**
                     * <p>HTTPS redirect status code.</p>
                     */
                    int64_t m_httpsRedirectStatusCode;
                    bool m_httpsRedirectStatusCodeHasBeenSet;

                    /**
                     * <p>Whether to remove the path prefix.</p>
                     */
                    bool m_stripPath;
                    bool m_stripPathHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * <p>Force https redirect.</p>
                     */
                    bool m_forceHttps;
                    bool m_forceHttpsHasBeenSet;

                    /**
                     * <p>Service name.</p>
                     */
                    std::string m_serviceName;
                    bool m_serviceNameHasBeenSet;

                    /**
                     * <p>Service ID.</p>
                     */
                    std::string m_serviceID;
                    bool m_serviceIDHasBeenSet;

                    /**
                     * <p>Destination port.</p>
                     */
                    std::vector<uint64_t> m_destinationPorts;
                    bool m_destinationPortsHasBeenSet;

                    /**
                     * <p>headers</p>
                     */
                    std::vector<KVMapping> m_headers;
                    bool m_headersHasBeenSet;

                    /**
                     * <p>Whether to cache the request body. Default value: true.</p>
                     */
                    bool m_requestBuffering;
                    bool m_requestBufferingHasBeenSet;

                    /**
                     * <p>Whether to cache the response body. Default value: true.</p>
                     */
                    bool m_responseBuffering;
                    bool m_responseBufferingHasBeenSet;

                    /**
                     * <p>Regular expression priority.</p>
                     */
                    int64_t m_regexPriority;
                    bool m_regexPriorityHasBeenSet;

                    /**
                     * <p>Query string parameter.</p>
                     */
                    std::vector<KVMapping> m_queryStringParameters;
                    bool m_queryStringParametersHasBeenSet;

                    /**
                     * <p>Route source.</p>
                     */
                    std::string m_routeSource;
                    bool m_routeSourceHasBeenSet;

                    /**
                     * <p>Business tags bound to the user (route/service tag grouping capability, excluding Kong internal tags). If no tags are bound, this field is an empty array or is not returned. Associated requirement: Route/service tag grouping management.</p>
                     */
                    std::vector<KongUserTagKV> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Timeout period, in milliseconds.</p>
                     */
                    int64_t m_timeout;
                    bool m_timeoutHasBeenSet;

                    /**
                     * <p>Source of the route timeout configuration.</p>
                     */
                    std::string m_timeoutSource;
                    bool m_timeoutSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_KONGROUTEPREVIEW_H_

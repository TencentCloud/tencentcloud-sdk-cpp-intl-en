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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_ZONECONFIG_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_ZONECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/SmartRoutingParameters.h>
#include <tencentcloud/teo/v20220901/model/CacheConfigParameters.h>
#include <tencentcloud/teo/v20220901/model/MaxAgeParameters.h>
#include <tencentcloud/teo/v20220901/model/CacheKeyConfigParameters.h>
#include <tencentcloud/teo/v20220901/model/CachePrefreshParameters.h>
#include <tencentcloud/teo/v20220901/model/OfflineCacheParameters.h>
#include <tencentcloud/teo/v20220901/model/CompressionParameters.h>
#include <tencentcloud/teo/v20220901/model/ForceRedirectHTTPSParameters.h>
#include <tencentcloud/teo/v20220901/model/HSTSParameters.h>
#include <tencentcloud/teo/v20220901/model/TLSConfigParameters.h>
#include <tencentcloud/teo/v20220901/model/OCSPStaplingParameters.h>
#include <tencentcloud/teo/v20220901/model/HTTP2Parameters.h>
#include <tencentcloud/teo/v20220901/model/QUICParameters.h>
#include <tencentcloud/teo/v20220901/model/UpstreamHTTP2Parameters.h>
#include <tencentcloud/teo/v20220901/model/IPv6Parameters.h>
#include <tencentcloud/teo/v20220901/model/WebSocketParameters.h>
#include <tencentcloud/teo/v20220901/model/PostMaxSizeParameters.h>
#include <tencentcloud/teo/v20220901/model/ClientIPHeaderParameters.h>
#include <tencentcloud/teo/v20220901/model/ClientIPCountryParameters.h>
#include <tencentcloud/teo/v20220901/model/GrpcParameters.h>
#include <tencentcloud/teo/v20220901/model/NetworkErrorLoggingParameters.h>
#include <tencentcloud/teo/v20220901/model/AccelerateMainlandParameters.h>
#include <tencentcloud/teo/v20220901/model/StandardDebugParameters.h>
#include <tencentcloud/teo/v20220901/model/URLNormalizationParameters.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Site acceleration configuration.
                */
                class ZoneConfig : public AbstractModel
                {
                public:
                    ZoneConfig();
                    ~ZoneConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Intelligent acceleration configuration.</p>
                     * @return SmartRouting <p>Intelligent acceleration configuration.</p>
                     * 
                     */
                    SmartRoutingParameters GetSmartRouting() const;

                    /**
                     * 设置<p>Intelligent acceleration configuration.</p>
                     * @param _smartRouting <p>Intelligent acceleration configuration.</p>
                     * 
                     */
                    void SetSmartRouting(const SmartRoutingParameters& _smartRouting);

                    /**
                     * 判断参数 SmartRouting 是否已赋值
                     * @return SmartRouting 是否已赋值
                     * 
                     */
                    bool SmartRoutingHasBeenSet() const;

                    /**
                     * 获取<p>Cache expiration time configuration.</p>
                     * @return Cache <p>Cache expiration time configuration.</p>
                     * 
                     */
                    CacheConfigParameters GetCache() const;

                    /**
                     * 设置<p>Cache expiration time configuration.</p>
                     * @param _cache <p>Cache expiration time configuration.</p>
                     * 
                     */
                    void SetCache(const CacheConfigParameters& _cache);

                    /**
                     * 判断参数 Cache 是否已赋值
                     * @return Cache 是否已赋值
                     * 
                     */
                    bool CacheHasBeenSet() const;

                    /**
                     * 获取<p>Browser cache configuration.</p>
                     * @return MaxAge <p>Browser cache configuration.</p>
                     * 
                     */
                    MaxAgeParameters GetMaxAge() const;

                    /**
                     * 设置<p>Browser cache configuration.</p>
                     * @param _maxAge <p>Browser cache configuration.</p>
                     * 
                     */
                    void SetMaxAge(const MaxAgeParameters& _maxAge);

                    /**
                     * 判断参数 MaxAge 是否已赋值
                     * @return MaxAge 是否已赋值
                     * 
                     */
                    bool MaxAgeHasBeenSet() const;

                    /**
                     * 获取<p>Node cache key configuration.</p>
                     * @return CacheKey <p>Node cache key configuration.</p>
                     * 
                     */
                    CacheKeyConfigParameters GetCacheKey() const;

                    /**
                     * 设置<p>Node cache key configuration.</p>
                     * @param _cacheKey <p>Node cache key configuration.</p>
                     * 
                     */
                    void SetCacheKey(const CacheKeyConfigParameters& _cacheKey);

                    /**
                     * 判断参数 CacheKey 是否已赋值
                     * @return CacheKey 是否已赋值
                     * 
                     */
                    bool CacheKeyHasBeenSet() const;

                    /**
                     * 获取<p>Cache prefresh configuration.</p>
                     * @return CachePrefresh <p>Cache prefresh configuration.</p>
                     * 
                     */
                    CachePrefreshParameters GetCachePrefresh() const;

                    /**
                     * 设置<p>Cache prefresh configuration.</p>
                     * @param _cachePrefresh <p>Cache prefresh configuration.</p>
                     * 
                     */
                    void SetCachePrefresh(const CachePrefreshParameters& _cachePrefresh);

                    /**
                     * 判断参数 CachePrefresh 是否已赋值
                     * @return CachePrefresh 是否已赋值
                     * 
                     */
                    bool CachePrefreshHasBeenSet() const;

                    /**
                     * 获取<p>Offline cache configuration.</p>
                     * @return OfflineCache <p>Offline cache configuration.</p>
                     * 
                     */
                    OfflineCacheParameters GetOfflineCache() const;

                    /**
                     * 设置<p>Offline cache configuration.</p>
                     * @param _offlineCache <p>Offline cache configuration.</p>
                     * 
                     */
                    void SetOfflineCache(const OfflineCacheParameters& _offlineCache);

                    /**
                     * 判断参数 OfflineCache 是否已赋值
                     * @return OfflineCache 是否已赋值
                     * 
                     */
                    bool OfflineCacheHasBeenSet() const;

                    /**
                     * 获取<p>Intelligent compression configuration.</p>
                     * @return Compression <p>Intelligent compression configuration.</p>
                     * 
                     */
                    CompressionParameters GetCompression() const;

                    /**
                     * 设置<p>Intelligent compression configuration.</p>
                     * @param _compression <p>Intelligent compression configuration.</p>
                     * 
                     */
                    void SetCompression(const CompressionParameters& _compression);

                    /**
                     * 判断参数 Compression 是否已赋值
                     * @return Compression 是否已赋值
                     * 
                     */
                    bool CompressionHasBeenSet() const;

                    /**
                     * 获取<p>Forced HTTPS redirect configuration for access protocols.</p>
                     * @return ForceRedirectHTTPS <p>Forced HTTPS redirect configuration for access protocols.</p>
                     * 
                     */
                    ForceRedirectHTTPSParameters GetForceRedirectHTTPS() const;

                    /**
                     * 设置<p>Forced HTTPS redirect configuration for access protocols.</p>
                     * @param _forceRedirectHTTPS <p>Forced HTTPS redirect configuration for access protocols.</p>
                     * 
                     */
                    void SetForceRedirectHTTPS(const ForceRedirectHTTPSParameters& _forceRedirectHTTPS);

                    /**
                     * 判断参数 ForceRedirectHTTPS 是否已赋值
                     * @return ForceRedirectHTTPS 是否已赋值
                     * 
                     */
                    bool ForceRedirectHTTPSHasBeenSet() const;

                    /**
                     * 获取<p>HSTS-related configuration.</p>
                     * @return HSTS <p>HSTS-related configuration.</p>
                     * 
                     */
                    HSTSParameters GetHSTS() const;

                    /**
                     * 设置<p>HSTS-related configuration.</p>
                     * @param _hSTS <p>HSTS-related configuration.</p>
                     * 
                     */
                    void SetHSTS(const HSTSParameters& _hSTS);

                    /**
                     * 判断参数 HSTS 是否已赋值
                     * @return HSTS 是否已赋值
                     * 
                     */
                    bool HSTSHasBeenSet() const;

                    /**
                     * 获取<p>TLS-related configuration.</p>
                     * @return TLSConfig <p>TLS-related configuration.</p>
                     * 
                     */
                    TLSConfigParameters GetTLSConfig() const;

                    /**
                     * 设置<p>TLS-related configuration.</p>
                     * @param _tLSConfig <p>TLS-related configuration.</p>
                     * 
                     */
                    void SetTLSConfig(const TLSConfigParameters& _tLSConfig);

                    /**
                     * 判断参数 TLSConfig 是否已赋值
                     * @return TLSConfig 是否已赋值
                     * 
                     */
                    bool TLSConfigHasBeenSet() const;

                    /**
                     * 获取<p>OCSP stapling configuration.</p>
                     * @return OCSPStapling <p>OCSP stapling configuration.</p>
                     * 
                     */
                    OCSPStaplingParameters GetOCSPStapling() const;

                    /**
                     * 设置<p>OCSP stapling configuration.</p>
                     * @param _oCSPStapling <p>OCSP stapling configuration.</p>
                     * 
                     */
                    void SetOCSPStapling(const OCSPStaplingParameters& _oCSPStapling);

                    /**
                     * 判断参数 OCSPStapling 是否已赋值
                     * @return OCSPStapling 是否已赋值
                     * 
                     */
                    bool OCSPStaplingHasBeenSet() const;

                    /**
                     * 获取<p>HTTP/2-related configuration.</p>
                     * @return HTTP2 <p>HTTP/2-related configuration.</p>
                     * 
                     */
                    HTTP2Parameters GetHTTP2() const;

                    /**
                     * 设置<p>HTTP/2-related configuration.</p>
                     * @param _hTTP2 <p>HTTP/2-related configuration.</p>
                     * 
                     */
                    void SetHTTP2(const HTTP2Parameters& _hTTP2);

                    /**
                     * 判断参数 HTTP2 是否已赋值
                     * @return HTTP2 是否已赋值
                     * 
                     */
                    bool HTTP2HasBeenSet() const;

                    /**
                     * 获取<p>QUIC access configuration.</p>
                     * @return QUIC <p>QUIC access configuration.</p>
                     * 
                     */
                    QUICParameters GetQUIC() const;

                    /**
                     * 设置<p>QUIC access configuration.</p>
                     * @param _qUIC <p>QUIC access configuration.</p>
                     * 
                     */
                    void SetQUIC(const QUICParameters& _qUIC);

                    /**
                     * 判断参数 QUIC 是否已赋值
                     * @return QUIC 是否已赋值
                     * 
                     */
                    bool QUICHasBeenSet() const;

                    /**
                     * 获取<p>HTTP/2 origin-pull configuration.</p>
                     * @return UpstreamHTTP2 <p>HTTP/2 origin-pull configuration.</p>
                     * 
                     */
                    UpstreamHTTP2Parameters GetUpstreamHTTP2() const;

                    /**
                     * 设置<p>HTTP/2 origin-pull configuration.</p>
                     * @param _upstreamHTTP2 <p>HTTP/2 origin-pull configuration.</p>
                     * 
                     */
                    void SetUpstreamHTTP2(const UpstreamHTTP2Parameters& _upstreamHTTP2);

                    /**
                     * 判断参数 UpstreamHTTP2 是否已赋值
                     * @return UpstreamHTTP2 是否已赋值
                     * 
                     */
                    bool UpstreamHTTP2HasBeenSet() const;

                    /**
                     * 获取<p>IPv6 access configuration.</p>
                     * @return IPv6 <p>IPv6 access configuration.</p>
                     * 
                     */
                    IPv6Parameters GetIPv6() const;

                    /**
                     * 设置<p>IPv6 access configuration.</p>
                     * @param _iPv6 <p>IPv6 access configuration.</p>
                     * 
                     */
                    void SetIPv6(const IPv6Parameters& _iPv6);

                    /**
                     * 判断参数 IPv6 是否已赋值
                     * @return IPv6 是否已赋值
                     * 
                     */
                    bool IPv6HasBeenSet() const;

                    /**
                     * 获取<p>WebSocket configuration.</p>
                     * @return WebSocket <p>WebSocket configuration.</p>
                     * 
                     */
                    WebSocketParameters GetWebSocket() const;

                    /**
                     * 设置<p>WebSocket configuration.</p>
                     * @param _webSocket <p>WebSocket configuration.</p>
                     * 
                     */
                    void SetWebSocket(const WebSocketParameters& _webSocket);

                    /**
                     * 判断参数 WebSocket 是否已赋值
                     * @return WebSocket 是否已赋值
                     * 
                     */
                    bool WebSocketHasBeenSet() const;

                    /**
                     * 获取<p>POST request transmission configuration.</p>
                     * @return PostMaxSize <p>POST request transmission configuration.</p>
                     * 
                     */
                    PostMaxSizeParameters GetPostMaxSize() const;

                    /**
                     * 设置<p>POST request transmission configuration.</p>
                     * @param _postMaxSize <p>POST request transmission configuration.</p>
                     * 
                     */
                    void SetPostMaxSize(const PostMaxSizeParameters& _postMaxSize);

                    /**
                     * 判断参数 PostMaxSize 是否已赋值
                     * @return PostMaxSize 是否已赋值
                     * 
                     */
                    bool PostMaxSizeHasBeenSet() const;

                    /**
                     * 获取<p>Client IP origin-pull request header configuration.</p>
                     * @return ClientIPHeader <p>Client IP origin-pull request header configuration.</p>
                     * 
                     */
                    ClientIPHeaderParameters GetClientIPHeader() const;

                    /**
                     * 设置<p>Client IP origin-pull request header configuration.</p>
                     * @param _clientIPHeader <p>Client IP origin-pull request header configuration.</p>
                     * 
                     */
                    void SetClientIPHeader(const ClientIPHeaderParameters& _clientIPHeader);

                    /**
                     * 判断参数 ClientIPHeader 是否已赋值
                     * @return ClientIPHeader 是否已赋值
                     * 
                     */
                    bool ClientIPHeaderHasBeenSet() const;

                    /**
                     * 获取<p>Configuration of whether to include the region information of the client IP during origin-pull.</p>
                     * @return ClientIPCountry <p>Configuration of whether to include the region information of the client IP during origin-pull.</p>
                     * 
                     */
                    ClientIPCountryParameters GetClientIPCountry() const;

                    /**
                     * 设置<p>Configuration of whether to include the region information of the client IP during origin-pull.</p>
                     * @param _clientIPCountry <p>Configuration of whether to include the region information of the client IP during origin-pull.</p>
                     * 
                     */
                    void SetClientIPCountry(const ClientIPCountryParameters& _clientIPCountry);

                    /**
                     * 判断参数 ClientIPCountry 是否已赋值
                     * @return ClientIPCountry 是否已赋值
                     * 
                     */
                    bool ClientIPCountryHasBeenSet() const;

                    /**
                     * 获取<p>gRPC protocol support configuration.</p>
                     * @return Grpc <p>gRPC protocol support configuration.</p>
                     * 
                     */
                    GrpcParameters GetGrpc() const;

                    /**
                     * 设置<p>gRPC protocol support configuration.</p>
                     * @param _grpc <p>gRPC protocol support configuration.</p>
                     * 
                     */
                    void SetGrpc(const GrpcParameters& _grpc);

                    /**
                     * 判断参数 Grpc 是否已赋值
                     * @return Grpc 是否已赋值
                     * 
                     */
                    bool GrpcHasBeenSet() const;

                    /**
                     * 获取<p>Network error logging configuration.</p>
                     * @return NetworkErrorLogging <p>Network error logging configuration.</p>
                     * 
                     */
                    NetworkErrorLoggingParameters GetNetworkErrorLogging() const;

                    /**
                     * 设置<p>Network error logging configuration.</p>
                     * @param _networkErrorLogging <p>Network error logging configuration.</p>
                     * 
                     */
                    void SetNetworkErrorLogging(const NetworkErrorLoggingParameters& _networkErrorLogging);

                    /**
                     * 判断参数 NetworkErrorLogging 是否已赋值
                     * @return NetworkErrorLogging 是否已赋值
                     * 
                     */
                    bool NetworkErrorLoggingHasBeenSet() const;

                    /**
                     * 获取<p>Acceleration optimization configuration for the Chinese mainland.</p>
                     * @return AccelerateMainland <p>Acceleration optimization configuration for the Chinese mainland.</p>
                     * 
                     */
                    AccelerateMainlandParameters GetAccelerateMainland() const;

                    /**
                     * 设置<p>Acceleration optimization configuration for the Chinese mainland.</p>
                     * @param _accelerateMainland <p>Acceleration optimization configuration for the Chinese mainland.</p>
                     * 
                     */
                    void SetAccelerateMainland(const AccelerateMainlandParameters& _accelerateMainland);

                    /**
                     * 判断参数 AccelerateMainland 是否已赋值
                     * @return AccelerateMainland 是否已赋值
                     * 
                     */
                    bool AccelerateMainlandHasBeenSet() const;

                    /**
                     * 获取<p>Standard Debug configuration.</p>
                     * @return StandardDebug <p>Standard Debug configuration.</p>
                     * 
                     */
                    StandardDebugParameters GetStandardDebug() const;

                    /**
                     * 设置<p>Standard Debug configuration.</p>
                     * @param _standardDebug <p>Standard Debug configuration.</p>
                     * 
                     */
                    void SetStandardDebug(const StandardDebugParameters& _standardDebug);

                    /**
                     * 判断参数 StandardDebug 是否已赋值
                     * @return StandardDebug 是否已赋值
                     * 
                     */
                    bool StandardDebugHasBeenSet() const;

                    /**
                     * 获取<p>URL normalization configuration.</p>
                     * @return URLNormalization <p>URL normalization configuration.</p>
                     * 
                     */
                    URLNormalizationParameters GetURLNormalization() const;

                    /**
                     * 设置<p>URL normalization configuration.</p>
                     * @param _uRLNormalization <p>URL normalization configuration.</p>
                     * 
                     */
                    void SetURLNormalization(const URLNormalizationParameters& _uRLNormalization);

                    /**
                     * 判断参数 URLNormalization 是否已赋值
                     * @return URLNormalization 是否已赋值
                     * 
                     */
                    bool URLNormalizationHasBeenSet() const;

                private:

                    /**
                     * <p>Intelligent acceleration configuration.</p>
                     */
                    SmartRoutingParameters m_smartRouting;
                    bool m_smartRoutingHasBeenSet;

                    /**
                     * <p>Cache expiration time configuration.</p>
                     */
                    CacheConfigParameters m_cache;
                    bool m_cacheHasBeenSet;

                    /**
                     * <p>Browser cache configuration.</p>
                     */
                    MaxAgeParameters m_maxAge;
                    bool m_maxAgeHasBeenSet;

                    /**
                     * <p>Node cache key configuration.</p>
                     */
                    CacheKeyConfigParameters m_cacheKey;
                    bool m_cacheKeyHasBeenSet;

                    /**
                     * <p>Cache prefresh configuration.</p>
                     */
                    CachePrefreshParameters m_cachePrefresh;
                    bool m_cachePrefreshHasBeenSet;

                    /**
                     * <p>Offline cache configuration.</p>
                     */
                    OfflineCacheParameters m_offlineCache;
                    bool m_offlineCacheHasBeenSet;

                    /**
                     * <p>Intelligent compression configuration.</p>
                     */
                    CompressionParameters m_compression;
                    bool m_compressionHasBeenSet;

                    /**
                     * <p>Forced HTTPS redirect configuration for access protocols.</p>
                     */
                    ForceRedirectHTTPSParameters m_forceRedirectHTTPS;
                    bool m_forceRedirectHTTPSHasBeenSet;

                    /**
                     * <p>HSTS-related configuration.</p>
                     */
                    HSTSParameters m_hSTS;
                    bool m_hSTSHasBeenSet;

                    /**
                     * <p>TLS-related configuration.</p>
                     */
                    TLSConfigParameters m_tLSConfig;
                    bool m_tLSConfigHasBeenSet;

                    /**
                     * <p>OCSP stapling configuration.</p>
                     */
                    OCSPStaplingParameters m_oCSPStapling;
                    bool m_oCSPStaplingHasBeenSet;

                    /**
                     * <p>HTTP/2-related configuration.</p>
                     */
                    HTTP2Parameters m_hTTP2;
                    bool m_hTTP2HasBeenSet;

                    /**
                     * <p>QUIC access configuration.</p>
                     */
                    QUICParameters m_qUIC;
                    bool m_qUICHasBeenSet;

                    /**
                     * <p>HTTP/2 origin-pull configuration.</p>
                     */
                    UpstreamHTTP2Parameters m_upstreamHTTP2;
                    bool m_upstreamHTTP2HasBeenSet;

                    /**
                     * <p>IPv6 access configuration.</p>
                     */
                    IPv6Parameters m_iPv6;
                    bool m_iPv6HasBeenSet;

                    /**
                     * <p>WebSocket configuration.</p>
                     */
                    WebSocketParameters m_webSocket;
                    bool m_webSocketHasBeenSet;

                    /**
                     * <p>POST request transmission configuration.</p>
                     */
                    PostMaxSizeParameters m_postMaxSize;
                    bool m_postMaxSizeHasBeenSet;

                    /**
                     * <p>Client IP origin-pull request header configuration.</p>
                     */
                    ClientIPHeaderParameters m_clientIPHeader;
                    bool m_clientIPHeaderHasBeenSet;

                    /**
                     * <p>Configuration of whether to include the region information of the client IP during origin-pull.</p>
                     */
                    ClientIPCountryParameters m_clientIPCountry;
                    bool m_clientIPCountryHasBeenSet;

                    /**
                     * <p>gRPC protocol support configuration.</p>
                     */
                    GrpcParameters m_grpc;
                    bool m_grpcHasBeenSet;

                    /**
                     * <p>Network error logging configuration.</p>
                     */
                    NetworkErrorLoggingParameters m_networkErrorLogging;
                    bool m_networkErrorLoggingHasBeenSet;

                    /**
                     * <p>Acceleration optimization configuration for the Chinese mainland.</p>
                     */
                    AccelerateMainlandParameters m_accelerateMainland;
                    bool m_accelerateMainlandHasBeenSet;

                    /**
                     * <p>Standard Debug configuration.</p>
                     */
                    StandardDebugParameters m_standardDebug;
                    bool m_standardDebugHasBeenSet;

                    /**
                     * <p>URL normalization configuration.</p>
                     */
                    URLNormalizationParameters m_uRLNormalization;
                    bool m_uRLNormalizationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_ZONECONFIG_H_

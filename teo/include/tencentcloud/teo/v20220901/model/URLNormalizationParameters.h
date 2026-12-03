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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_URLNORMALIZATIONPARAMETERS_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_URLNORMALIZATIONPARAMETERS_H_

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
                * URL normalization configuration parameters.
                */
                class URLNormalizationParameters : public AbstractModel
                {
                public:
                    URLNormalizationParameters();
                    ~URLNormalizationParameters() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Indicates whether to enable URL normalization.</p><p>Valid values:</p><ul><li>on: Enables URL normalization.</li><li>off: Disables URL normalization.</li></ul><p>After it is enabled, client requests are normalized according to RFC-3986 when they arrive at the edge node. The rule engine, cache purge and prefetch, and security protection are all based on the normalized URL. It takes effect for both client access and origin-pull requests. Token authentication calculation still uses the URL before normalization. When the value of Switch is on, you need to set the URL normalization behavior (whether to enable converting backslashes to forward slashes ConvertBackslashesToForwardSlashes, whether to enable merging consecutive forward slashes CollapseConsecutiveSlashes, and whether to enable percent-encoding request parameters PercentEncodeRequestParams).</p>
                     * @return Switch <p>Indicates whether to enable URL normalization.</p><p>Valid values:</p><ul><li>on: Enables URL normalization.</li><li>off: Disables URL normalization.</li></ul><p>After it is enabled, client requests are normalized according to RFC-3986 when they arrive at the edge node. The rule engine, cache purge and prefetch, and security protection are all based on the normalized URL. It takes effect for both client access and origin-pull requests. Token authentication calculation still uses the URL before normalization. When the value of Switch is on, you need to set the URL normalization behavior (whether to enable converting backslashes to forward slashes ConvertBackslashesToForwardSlashes, whether to enable merging consecutive forward slashes CollapseConsecutiveSlashes, and whether to enable percent-encoding request parameters PercentEncodeRequestParams).</p>
                     * 
                     */
                    std::string GetSwitch() const;

                    /**
                     * 设置<p>Indicates whether to enable URL normalization.</p><p>Valid values:</p><ul><li>on: Enables URL normalization.</li><li>off: Disables URL normalization.</li></ul><p>After it is enabled, client requests are normalized according to RFC-3986 when they arrive at the edge node. The rule engine, cache purge and prefetch, and security protection are all based on the normalized URL. It takes effect for both client access and origin-pull requests. Token authentication calculation still uses the URL before normalization. When the value of Switch is on, you need to set the URL normalization behavior (whether to enable converting backslashes to forward slashes ConvertBackslashesToForwardSlashes, whether to enable merging consecutive forward slashes CollapseConsecutiveSlashes, and whether to enable percent-encoding request parameters PercentEncodeRequestParams).</p>
                     * @param _switch <p>Indicates whether to enable URL normalization.</p><p>Valid values:</p><ul><li>on: Enables URL normalization.</li><li>off: Disables URL normalization.</li></ul><p>After it is enabled, client requests are normalized according to RFC-3986 when they arrive at the edge node. The rule engine, cache purge and prefetch, and security protection are all based on the normalized URL. It takes effect for both client access and origin-pull requests. Token authentication calculation still uses the URL before normalization. When the value of Switch is on, you need to set the URL normalization behavior (whether to enable converting backslashes to forward slashes ConvertBackslashesToForwardSlashes, whether to enable merging consecutive forward slashes CollapseConsecutiveSlashes, and whether to enable percent-encoding request parameters PercentEncodeRequestParams).</p>
                     * 
                     */
                    void SetSwitch(const std::string& _switch);

                    /**
                     * 判断参数 Switch 是否已赋值
                     * @return Switch 是否已赋值
                     * 
                     */
                    bool SwitchHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to convert backslashes to forward slashes.</p><p>Valid values:</p><ul><li>on: Converts backslashes to forward slashes.</li><li>off: Does not convert backslashes to forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable converting backslashes to forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     * @return ConvertBackslashesToForwardSlashes <p>Indicates whether to convert backslashes to forward slashes.</p><p>Valid values:</p><ul><li>on: Converts backslashes to forward slashes.</li><li>off: Does not convert backslashes to forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable converting backslashes to forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     * 
                     */
                    std::string GetConvertBackslashesToForwardSlashes() const;

                    /**
                     * 设置<p>Indicates whether to convert backslashes to forward slashes.</p><p>Valid values:</p><ul><li>on: Converts backslashes to forward slashes.</li><li>off: Does not convert backslashes to forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable converting backslashes to forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     * @param _convertBackslashesToForwardSlashes <p>Indicates whether to convert backslashes to forward slashes.</p><p>Valid values:</p><ul><li>on: Converts backslashes to forward slashes.</li><li>off: Does not convert backslashes to forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable converting backslashes to forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     * 
                     */
                    void SetConvertBackslashesToForwardSlashes(const std::string& _convertBackslashesToForwardSlashes);

                    /**
                     * 判断参数 ConvertBackslashesToForwardSlashes 是否已赋值
                     * @return ConvertBackslashesToForwardSlashes 是否已赋值
                     * 
                     */
                    bool ConvertBackslashesToForwardSlashesHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to merge consecutive forward slashes.</p><p>Valid values:</p><ul><li>on: Merges consecutive forward slashes.</li><li>off: Does not merge consecutive forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable merging consecutive forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     * @return CollapseConsecutiveSlashes <p>Indicates whether to merge consecutive forward slashes.</p><p>Valid values:</p><ul><li>on: Merges consecutive forward slashes.</li><li>off: Does not merge consecutive forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable merging consecutive forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     * 
                     */
                    std::string GetCollapseConsecutiveSlashes() const;

                    /**
                     * 设置<p>Indicates whether to merge consecutive forward slashes.</p><p>Valid values:</p><ul><li>on: Merges consecutive forward slashes.</li><li>off: Does not merge consecutive forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable merging consecutive forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     * @param _collapseConsecutiveSlashes <p>Indicates whether to merge consecutive forward slashes.</p><p>Valid values:</p><ul><li>on: Merges consecutive forward slashes.</li><li>off: Does not merge consecutive forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable merging consecutive forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     * 
                     */
                    void SetCollapseConsecutiveSlashes(const std::string& _collapseConsecutiveSlashes);

                    /**
                     * 判断参数 CollapseConsecutiveSlashes 是否已赋值
                     * @return CollapseConsecutiveSlashes 是否已赋值
                     * 
                     */
                    bool CollapseConsecutiveSlashesHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to enable percent-encoding for request parameters.</p><p>Valid values:</p><ul><li>on: Enables percent-encoding for request parameters.</li><li>off: Does not enable percent-encoding for request parameters.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable percent-encoding for request parameters, you need to enable URL normalization, that is, set Switch to on.</p>
                     * @return PercentEncodeRequestParams <p>Indicates whether to enable percent-encoding for request parameters.</p><p>Valid values:</p><ul><li>on: Enables percent-encoding for request parameters.</li><li>off: Does not enable percent-encoding for request parameters.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable percent-encoding for request parameters, you need to enable URL normalization, that is, set Switch to on.</p>
                     * 
                     */
                    std::string GetPercentEncodeRequestParams() const;

                    /**
                     * 设置<p>Indicates whether to enable percent-encoding for request parameters.</p><p>Valid values:</p><ul><li>on: Enables percent-encoding for request parameters.</li><li>off: Does not enable percent-encoding for request parameters.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable percent-encoding for request parameters, you need to enable URL normalization, that is, set Switch to on.</p>
                     * @param _percentEncodeRequestParams <p>Indicates whether to enable percent-encoding for request parameters.</p><p>Valid values:</p><ul><li>on: Enables percent-encoding for request parameters.</li><li>off: Does not enable percent-encoding for request parameters.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable percent-encoding for request parameters, you need to enable URL normalization, that is, set Switch to on.</p>
                     * 
                     */
                    void SetPercentEncodeRequestParams(const std::string& _percentEncodeRequestParams);

                    /**
                     * 判断参数 PercentEncodeRequestParams 是否已赋值
                     * @return PercentEncodeRequestParams 是否已赋值
                     * 
                     */
                    bool PercentEncodeRequestParamsHasBeenSet() const;

                private:

                    /**
                     * <p>Indicates whether to enable URL normalization.</p><p>Valid values:</p><ul><li>on: Enables URL normalization.</li><li>off: Disables URL normalization.</li></ul><p>After it is enabled, client requests are normalized according to RFC-3986 when they arrive at the edge node. The rule engine, cache purge and prefetch, and security protection are all based on the normalized URL. It takes effect for both client access and origin-pull requests. Token authentication calculation still uses the URL before normalization. When the value of Switch is on, you need to set the URL normalization behavior (whether to enable converting backslashes to forward slashes ConvertBackslashesToForwardSlashes, whether to enable merging consecutive forward slashes CollapseConsecutiveSlashes, and whether to enable percent-encoding request parameters PercentEncodeRequestParams).</p>
                     */
                    std::string m_switch;
                    bool m_switchHasBeenSet;

                    /**
                     * <p>Indicates whether to convert backslashes to forward slashes.</p><p>Valid values:</p><ul><li>on: Converts backslashes to forward slashes.</li><li>off: Does not convert backslashes to forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable converting backslashes to forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     */
                    std::string m_convertBackslashesToForwardSlashes;
                    bool m_convertBackslashesToForwardSlashesHasBeenSet;

                    /**
                     * <p>Indicates whether to merge consecutive forward slashes.</p><p>Valid values:</p><ul><li>on: Merges consecutive forward slashes.</li><li>off: Does not merge consecutive forward slashes.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable merging consecutive forward slashes, you need to enable URL normalization, that is, set Switch to on.</p>
                     */
                    std::string m_collapseConsecutiveSlashes;
                    bool m_collapseConsecutiveSlashesHasBeenSet;

                    /**
                     * <p>Indicates whether to enable percent-encoding for request parameters.</p><p>Valid values:</p><ul><li>on: Enables percent-encoding for request parameters.</li><li>off: Does not enable percent-encoding for request parameters.</li></ul><p>Default value: off</p><p>This field is a URL normalization behavior. To enable percent-encoding for request parameters, you need to enable URL normalization, that is, set Switch to on.</p>
                     */
                    std::string m_percentEncodeRequestParams;
                    bool m_percentEncodeRequestParamsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_URLNORMALIZATIONPARAMETERS_H_

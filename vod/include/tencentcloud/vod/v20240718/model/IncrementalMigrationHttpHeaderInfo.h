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

#ifndef TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPHEADERINFO_H_
#define TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPHEADERINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20240718/model/IncrementalMigrationHttpHeader.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20240718
        {
            namespace Model
            {
                /**
                * Incremental migration back-to-origin HTTP Header information.
                */
                class IncrementalMigrationHttpHeaderInfo : public AbstractModel
                {
                public:
                    IncrementalMigrationHttpHeaderInfo();
                    ~IncrementalMigrationHttpHeaderInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Http Header passthrough mode. Valid values:
<li>FOLLOW_ALL: Pass through ALL header information.</li>
<li>FOLLOW_PART: Pass through partial header info;</li>
<li>IGNORE_PART: Ignore partial header information.</li> Parameter required.
                     * @return HeaderFollowMode Http Header passthrough mode. Valid values:
<li>FOLLOW_ALL: Pass through ALL header information.</li>
<li>FOLLOW_PART: Pass through partial header info;</li>
<li>IGNORE_PART: Ignore partial header information.</li> Parameter required.
                     * 
                     */
                    std::string GetHeaderFollowMode() const;

                    /**
                     * 设置Http Header passthrough mode. Valid values:
<li>FOLLOW_ALL: Pass through ALL header information.</li>
<li>FOLLOW_PART: Pass through partial header info;</li>
<li>IGNORE_PART: Ignore partial header information.</li> Parameter required.
                     * @param _headerFollowMode Http Header passthrough mode. Valid values:
<li>FOLLOW_ALL: Pass through ALL header information.</li>
<li>FOLLOW_PART: Pass through partial header info;</li>
<li>IGNORE_PART: Ignore partial header information.</li> Parameter required.
                     * 
                     */
                    void SetHeaderFollowMode(const std::string& _headerFollowMode);

                    /**
                     * 判断参数 HeaderFollowMode 是否已赋值
                     * @return HeaderFollowMode 是否已赋值
                     * 
                     */
                    bool HeaderFollowModeHasBeenSet() const;

                    /**
                     * 获取Header Key collection to be passed through. Padding is required only when HeaderFollowMode takes value `FOLLOW_PART`.
                     * @return FollowHttpHeaderKeySet Header Key collection to be passed through. Padding is required only when HeaderFollowMode takes value `FOLLOW_PART`.
                     * 
                     */
                    std::vector<std::string> GetFollowHttpHeaderKeySet() const;

                    /**
                     * 设置Header Key collection to be passed through. Padding is required only when HeaderFollowMode takes value `FOLLOW_PART`.
                     * @param _followHttpHeaderKeySet Header Key collection to be passed through. Padding is required only when HeaderFollowMode takes value `FOLLOW_PART`.
                     * 
                     */
                    void SetFollowHttpHeaderKeySet(const std::vector<std::string>& _followHttpHeaderKeySet);

                    /**
                     * 判断参数 FollowHttpHeaderKeySet 是否已赋值
                     * @return FollowHttpHeaderKeySet 是否已赋值
                     * 
                     */
                    bool FollowHttpHeaderKeySetHasBeenSet() const;

                    /**
                     * 获取Add new collection of key-value pairs for Header.
                     * @return NewHttpHeaderSet Add new collection of key-value pairs for Header.
                     * 
                     */
                    std::vector<IncrementalMigrationHttpHeader> GetNewHttpHeaderSet() const;

                    /**
                     * 设置Add new collection of key-value pairs for Header.
                     * @param _newHttpHeaderSet Add new collection of key-value pairs for Header.
                     * 
                     */
                    void SetNewHttpHeaderSet(const std::vector<IncrementalMigrationHttpHeader>& _newHttpHeaderSet);

                    /**
                     * 判断参数 NewHttpHeaderSet 是否已赋值
                     * @return NewHttpHeaderSet 是否已赋值
                     * 
                     */
                    bool NewHttpHeaderSetHasBeenSet() const;

                private:

                    /**
                     * Http Header passthrough mode. Valid values:
<li>FOLLOW_ALL: Pass through ALL header information.</li>
<li>FOLLOW_PART: Pass through partial header info;</li>
<li>IGNORE_PART: Ignore partial header information.</li> Parameter required.
                     */
                    std::string m_headerFollowMode;
                    bool m_headerFollowModeHasBeenSet;

                    /**
                     * Header Key collection to be passed through. Padding is required only when HeaderFollowMode takes value `FOLLOW_PART`.
                     */
                    std::vector<std::string> m_followHttpHeaderKeySet;
                    bool m_followHttpHeaderKeySetHasBeenSet;

                    /**
                     * Add new collection of key-value pairs for Header.
                     */
                    std::vector<IncrementalMigrationHttpHeader> m_newHttpHeaderSet;
                    bool m_newHttpHeaderSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPHEADERINFO_H_

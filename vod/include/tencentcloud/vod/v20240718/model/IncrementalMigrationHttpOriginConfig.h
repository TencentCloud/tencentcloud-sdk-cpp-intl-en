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

#ifndef TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPORIGINCONFIG_H_
#define TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPORIGINCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20240718/model/IncrementalMigrationHttpOriginInfo.h>
#include <tencentcloud/vod/v20240718/model/IncrementalMigrationHttpOriginParameter.h>
#include <tencentcloud/vod/v20240718/model/IncrementalMigrationHttpOriginCondition.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20240718
        {
            namespace Model
            {
                /**
                * Incremental migration origin server configuration.
                */
                class IncrementalMigrationHttpOriginConfig : public AbstractModel
                {
                public:
                    IncrementalMigrationHttpOriginConfig();
                    ~IncrementalMigrationHttpOriginConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Origin server information.
                     * @return OriginInfo Origin server information.
                     * 
                     */
                    IncrementalMigrationHttpOriginInfo GetOriginInfo() const;

                    /**
                     * 设置Origin server information.
                     * @param _originInfo Origin server information.
                     * 
                     */
                    void SetOriginInfo(const IncrementalMigrationHttpOriginInfo& _originInfo);

                    /**
                     * 判断参数 OriginInfo 是否已赋值
                     * @return OriginInfo 是否已赋值
                     * 
                     */
                    bool OriginInfoHasBeenSet() const;

                    /**
                     * 获取Origin parameters.
                     * @return OriginParameter Origin parameters.
                     * 
                     */
                    IncrementalMigrationHttpOriginParameter GetOriginParameter() const;

                    /**
                     * 设置Origin parameters.
                     * @param _originParameter Origin parameters.
                     * 
                     */
                    void SetOriginParameter(const IncrementalMigrationHttpOriginParameter& _originParameter);

                    /**
                     * 判断参数 OriginParameter 是否已赋值
                     * @return OriginParameter 是否已赋值
                     * 
                     */
                    bool OriginParameterHasBeenSet() const;

                    /**
                     * 获取Origin-pull mode. Valid values:
<li>SYNC: Sync origin-pull;</li>
<li>ASYNC: asynchronous origin-pull.</li>If left blank, the default value is `SYNC` sync origin-pull.
                     * @return Mode Origin-pull mode. Valid values:
<li>SYNC: Sync origin-pull;</li>
<li>ASYNC: asynchronous origin-pull.</li>If left blank, the default value is `SYNC` sync origin-pull.
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置Origin-pull mode. Valid values:
<li>SYNC: Sync origin-pull;</li>
<li>ASYNC: asynchronous origin-pull.</li>If left blank, the default value is `SYNC` sync origin-pull.
                     * @param _mode Origin-pull mode. Valid values:
<li>SYNC: Sync origin-pull;</li>
<li>ASYNC: asynchronous origin-pull.</li>If left blank, the default value is `SYNC` sync origin-pull.
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取Origin-pull condition.
                     * @return OriginCondition Origin-pull condition.
                     * 
                     */
                    IncrementalMigrationHttpOriginCondition GetOriginCondition() const;

                    /**
                     * 设置Origin-pull condition.
                     * @param _originCondition Origin-pull condition.
                     * 
                     */
                    void SetOriginCondition(const IncrementalMigrationHttpOriginCondition& _originCondition);

                    /**
                     * 判断参数 OriginCondition 是否已赋值
                     * @return OriginCondition 是否已赋值
                     * 
                     */
                    bool OriginConditionHasBeenSet() const;

                private:

                    /**
                     * Origin server information.
                     */
                    IncrementalMigrationHttpOriginInfo m_originInfo;
                    bool m_originInfoHasBeenSet;

                    /**
                     * Origin parameters.
                     */
                    IncrementalMigrationHttpOriginParameter m_originParameter;
                    bool m_originParameterHasBeenSet;

                    /**
                     * Origin-pull mode. Valid values:
<li>SYNC: Sync origin-pull;</li>
<li>ASYNC: asynchronous origin-pull.</li>If left blank, the default value is `SYNC` sync origin-pull.
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * Origin-pull condition.
                     */
                    IncrementalMigrationHttpOriginCondition m_originCondition;
                    bool m_originConditionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPORIGINCONFIG_H_

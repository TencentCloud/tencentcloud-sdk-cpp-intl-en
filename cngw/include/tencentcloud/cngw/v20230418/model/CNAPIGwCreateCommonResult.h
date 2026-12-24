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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCREATECOMMONRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCREATECOMMONRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAISourceProbeInfo.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * General result of resource creation.
                */
                class CNAPIGwCreateCommonResult : public AbstractModel
                {
                public:
                    CNAPIGwCreateCommonResult();
                    ~CNAPIGwCreateCommonResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Corresponding id value.</p>
                     * @return ID <p>Corresponding id value.</p>
                     * 
                     */
                    std::string GetID() const;

                    /**
                     * 设置<p>Corresponding id value.</p>
                     * @param _iD <p>Corresponding id value.</p>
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
                     * 获取<p>Whether it is successful.</p>
                     * @return Success <p>Whether it is successful.</p>
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置<p>Whether it is successful.</p>
                     * @param _success <p>Whether it is successful.</p>
                     * 
                     */
                    void SetSuccess(const bool& _success);

                    /**
                     * 判断参数 Success 是否已赋值
                     * @return Success 是否已赋值
                     * 
                     */
                    bool SuccessHasBeenSet() const;

                    /**
                     * 获取<p>Connectivity retest result when the database source is created/modified.</p>
                     * @return Probe <p>Connectivity retest result when the database source is created/modified.</p>
                     * 
                     */
                    AIGWAISourceProbeInfo GetProbe() const;

                    /**
                     * 设置<p>Connectivity retest result when the database source is created/modified.</p>
                     * @param _probe <p>Connectivity retest result when the database source is created/modified.</p>
                     * 
                     */
                    void SetProbe(const AIGWAISourceProbeInfo& _probe);

                    /**
                     * 判断参数 Probe 是否已赋值
                     * @return Probe 是否已赋值
                     * 
                     */
                    bool ProbeHasBeenSet() const;

                private:

                    /**
                     * <p>Corresponding id value.</p>
                     */
                    std::string m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * <p>Whether it is successful.</p>
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * <p>Connectivity retest result when the database source is created/modified.</p>
                     */
                    AIGWAISourceProbeInfo m_probe;
                    bool m_probeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCREATECOMMONRESULT_H_

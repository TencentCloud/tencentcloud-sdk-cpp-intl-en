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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_CHARACTERSCENECONFIG_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_CHARACTERSCENECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 
                */
                class CharacterSceneConfig : public AbstractModel
                {
                public:
                    CharacterSceneConfig();
                    ~CharacterSceneConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取
                     * @return Model 
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置
                     * @param _model 
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取
                     * @return PromptMode 
                     * 
                     */
                    std::string GetPromptMode() const;

                    /**
                     * 设置
                     * @param _promptMode 
                     * 
                     */
                    void SetPromptMode(const std::string& _promptMode);

                    /**
                     * 判断参数 PromptMode 是否已赋值
                     * @return PromptMode 是否已赋值
                     * 
                     */
                    bool PromptModeHasBeenSet() const;

                private:

                    /**
                     * 
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 
                     */
                    std::string m_promptMode;
                    bool m_promptModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_CHARACTERSCENECONFIG_H_

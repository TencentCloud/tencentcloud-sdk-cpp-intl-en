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

#ifndef TENCENTCLOUD_CLS_V20201016_MODEL_CHOICE_H_
#define TENCENTCLOUD_CLS_V20201016_MODEL_CHOICE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cls/v20201016/model/Delta.h>
#include <tencentcloud/cls/v20201016/model/Message.h>


namespace TencentCloud
{
    namespace Cls
    {
        namespace V20201016
        {
            namespace Model
            {
                /**
                * Reply, supporting multiple values
                */
                class Choice : public AbstractModel
                {
                public:
                    Choice();
                    ~Choice() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>End flag, which can be stop, sensitive, or tool_calls.<br>stop indicates that the output ended normally.<br>sensitive indicates that the content failed security review.<br>tool_calls indicates a function call.</p><p>Note:<br>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, indicating that the content failed security review. If your business scenario requires real-time text display, you need to withdraw the displayed content and replace it with a custom prompt, such as "I'm not able to answer this question. Let's talk about something else", to ensure the end-user experience.</p>
                     * @return FinishReason <p>End flag, which can be stop, sensitive, or tool_calls.<br>stop indicates that the output ended normally.<br>sensitive indicates that the content failed security review.<br>tool_calls indicates a function call.</p><p>Note:<br>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, indicating that the content failed security review. If your business scenario requires real-time text display, you need to withdraw the displayed content and replace it with a custom prompt, such as "I'm not able to answer this question. Let's talk about something else", to ensure the end-user experience.</p>
                     * 
                     */
                    std::string GetFinishReason() const;

                    /**
                     * 设置<p>End flag, which can be stop, sensitive, or tool_calls.<br>stop indicates that the output ended normally.<br>sensitive indicates that the content failed security review.<br>tool_calls indicates a function call.</p><p>Note:<br>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, indicating that the content failed security review. If your business scenario requires real-time text display, you need to withdraw the displayed content and replace it with a custom prompt, such as "I'm not able to answer this question. Let's talk about something else", to ensure the end-user experience.</p>
                     * @param _finishReason <p>End flag, which can be stop, sensitive, or tool_calls.<br>stop indicates that the output ended normally.<br>sensitive indicates that the content failed security review.<br>tool_calls indicates a function call.</p><p>Note:<br>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, indicating that the content failed security review. If your business scenario requires real-time text display, you need to withdraw the displayed content and replace it with a custom prompt, such as "I'm not able to answer this question. Let's talk about something else", to ensure the end-user experience.</p>
                     * 
                     */
                    void SetFinishReason(const std::string& _finishReason);

                    /**
                     * 判断参数 FinishReason 是否已赋值
                     * @return FinishReason 是否已赋值
                     * 
                     */
                    bool FinishReasonHasBeenSet() const;

                    /**
                     * 获取<p>Incremental return value, used for streaming calls.</p>
                     * @return Delta <p>Incremental return value, used for streaming calls.</p>
                     * 
                     */
                    Delta GetDelta() const;

                    /**
                     * 设置<p>Incremental return value, used for streaming calls.</p>
                     * @param _delta <p>Incremental return value, used for streaming calls.</p>
                     * 
                     */
                    void SetDelta(const Delta& _delta);

                    /**
                     * 判断参数 Delta 是否已赋值
                     * @return Delta 是否已赋值
                     * 
                     */
                    bool DeltaHasBeenSet() const;

                    /**
                     * 获取<p>Return value, used for non-streaming calls.</p>
                     * @return Message <p>Return value, used for non-streaming calls.</p>
                     * 
                     */
                    Message GetMessage() const;

                    /**
                     * 设置<p>Return value, used for non-streaming calls.</p>
                     * @param _message <p>Return value, used for non-streaming calls.</p>
                     * 
                     */
                    void SetMessage(const Message& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取<p>Index value, used for streaming calls.</p>
                     * @return Index <p>Index value, used for streaming calls.</p>
                     * 
                     */
                    int64_t GetIndex() const;

                    /**
                     * 设置<p>Index value, used for streaming calls.</p>
                     * @param _index <p>Index value, used for streaming calls.</p>
                     * 
                     */
                    void SetIndex(const int64_t& _index);

                    /**
                     * 判断参数 Index 是否已赋值
                     * @return Index 是否已赋值
                     * 
                     */
                    bool IndexHasBeenSet() const;

                private:

                    /**
                     * <p>End flag, which can be stop, sensitive, or tool_calls.<br>stop indicates that the output ended normally.<br>sensitive indicates that the content failed security review.<br>tool_calls indicates a function call.</p><p>Note:<br>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, indicating that the content failed security review. If your business scenario requires real-time text display, you need to withdraw the displayed content and replace it with a custom prompt, such as "I'm not able to answer this question. Let's talk about something else", to ensure the end-user experience.</p>
                     */
                    std::string m_finishReason;
                    bool m_finishReasonHasBeenSet;

                    /**
                     * <p>Incremental return value, used for streaming calls.</p>
                     */
                    Delta m_delta;
                    bool m_deltaHasBeenSet;

                    /**
                     * <p>Return value, used for non-streaming calls.</p>
                     */
                    Message m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>Index value, used for streaming calls.</p>
                     */
                    int64_t m_index;
                    bool m_indexHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLS_V20201016_MODEL_CHOICE_H_

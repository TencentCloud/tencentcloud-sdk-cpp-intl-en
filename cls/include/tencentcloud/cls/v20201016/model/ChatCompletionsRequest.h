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

#ifndef TENCENTCLOUD_CLS_V20201016_MODEL_CHATCOMPLETIONSREQUEST_H_
#define TENCENTCLOUD_CLS_V20201016_MODEL_CHATCOMPLETIONSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cls/v20201016/model/Message.h>
#include <tencentcloud/cls/v20201016/model/MetadataItem.h>


namespace TencentCloud
{
    namespace Cls
    {
        namespace V20201016
        {
            namespace Model
            {
                /**
                * ChatCompletions request structure.
                */
                class ChatCompletionsRequest : public AbstractModel
                {
                public:
                    ChatCompletionsRequest();
                    ~ChatCompletionsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Feature name</p><p>Valid values:</p><ul><li>text2sql: Intelligently generates search and analysis statements</li><li>text2insight: Intelligently analyzes log insights to identify root causes</li></ul>
                     * @return Model <p>Feature name</p><p>Valid values:</p><ul><li>text2sql: Intelligently generates search and analysis statements</li><li>text2insight: Intelligently analyzes log insights to identify root causes</li></ul>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>Feature name</p><p>Valid values:</p><ul><li>text2sql: Intelligently generates search and analysis statements</li><li>text2insight: Intelligently analyzes log insights to identify root causes</li></ul>
                     * @param _model <p>Feature name</p><p>Valid values:</p><ul><li>text2sql: Intelligently generates search and analysis statements</li><li>text2insight: Intelligently analyzes log insights to identify root causes</li></ul>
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
                     * 获取<p>Chat context information.<br>Description:</p><ol><li>The maximum length is 11 (5 rounds of historical conversation + the new user question), arranged in the array from oldest to newest by conversation time. If the length exceeds this limit, old conversation data will be discarded.</li><li>Valid values of Message.Role: user and assistant.<br>user and assistant must alternate, starting with a user question and ending with a user question. Content cannot be empty. Example of the Role order: [user assistant user assistant user ...].</li></ol>
                     * @return Messages <p>Chat context information.<br>Description:</p><ol><li>The maximum length is 11 (5 rounds of historical conversation + the new user question), arranged in the array from oldest to newest by conversation time. If the length exceeds this limit, old conversation data will be discarded.</li><li>Valid values of Message.Role: user and assistant.<br>user and assistant must alternate, starting with a user question and ending with a user question. Content cannot be empty. Example of the Role order: [user assistant user assistant user ...].</li></ol>
                     * 
                     */
                    std::vector<Message> GetMessages() const;

                    /**
                     * 设置<p>Chat context information.<br>Description:</p><ol><li>The maximum length is 11 (5 rounds of historical conversation + the new user question), arranged in the array from oldest to newest by conversation time. If the length exceeds this limit, old conversation data will be discarded.</li><li>Valid values of Message.Role: user and assistant.<br>user and assistant must alternate, starting with a user question and ending with a user question. Content cannot be empty. Example of the Role order: [user assistant user assistant user ...].</li></ol>
                     * @param _messages <p>Chat context information.<br>Description:</p><ol><li>The maximum length is 11 (5 rounds of historical conversation + the new user question), arranged in the array from oldest to newest by conversation time. If the length exceeds this limit, old conversation data will be discarded.</li><li>Valid values of Message.Role: user and assistant.<br>user and assistant must alternate, starting with a user question and ending with a user question. Content cannot be empty. Example of the Role order: [user assistant user assistant user ...].</li></ol>
                     * 
                     */
                    void SetMessages(const std::vector<Message>& _messages);

                    /**
                     * 判断参数 Messages 是否已赋值
                     * @return Messages 是否已赋值
                     * 
                     */
                    bool MessagesHasBeenSet() const;

                    /**
                     * 获取<p>Streaming call switch.<br>Description:</p><ol><li>If no value is passed, non-streaming call (false) is used by default.</li><li>In streaming call, results are returned incrementally via the SSE protocol (the return value is taken from Choices[n].Delta, and incremental data needs to be concatenated to obtain the complete result).</li><li>In non-streaming call:<br>The call method is the same as a normal HTTP request.<br>The API response takes a long time. If lower latency is required, it is recommended to set it to true.<br>The final result is returned only once (the return value is taken from Choices[n].Message).</li></ol><p>Note:</p><ol><li>When calling via SDK, streaming and non-streaming calls require different methods to obtain the return value. For details, refer to the comments or examples in the SDK (in the examples/cls/v20201016/ directory of the SDK code repository for each language).</li><li>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, which indicates that the security review has not been passed. If the business scenario requires real-time text display, you need to withdraw the displayed content and customize a prompt instead, such as "I'm not able to answer this question. Let's change the topic", to ensure the terminal experience.</li></ol>
                     * @return Stream <p>Streaming call switch.<br>Description:</p><ol><li>If no value is passed, non-streaming call (false) is used by default.</li><li>In streaming call, results are returned incrementally via the SSE protocol (the return value is taken from Choices[n].Delta, and incremental data needs to be concatenated to obtain the complete result).</li><li>In non-streaming call:<br>The call method is the same as a normal HTTP request.<br>The API response takes a long time. If lower latency is required, it is recommended to set it to true.<br>The final result is returned only once (the return value is taken from Choices[n].Message).</li></ol><p>Note:</p><ol><li>When calling via SDK, streaming and non-streaming calls require different methods to obtain the return value. For details, refer to the comments or examples in the SDK (in the examples/cls/v20201016/ directory of the SDK code repository for each language).</li><li>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, which indicates that the security review has not been passed. If the business scenario requires real-time text display, you need to withdraw the displayed content and customize a prompt instead, such as "I'm not able to answer this question. Let's change the topic", to ensure the terminal experience.</li></ol>
                     * 
                     */
                    bool GetStream() const;

                    /**
                     * 设置<p>Streaming call switch.<br>Description:</p><ol><li>If no value is passed, non-streaming call (false) is used by default.</li><li>In streaming call, results are returned incrementally via the SSE protocol (the return value is taken from Choices[n].Delta, and incremental data needs to be concatenated to obtain the complete result).</li><li>In non-streaming call:<br>The call method is the same as a normal HTTP request.<br>The API response takes a long time. If lower latency is required, it is recommended to set it to true.<br>The final result is returned only once (the return value is taken from Choices[n].Message).</li></ol><p>Note:</p><ol><li>When calling via SDK, streaming and non-streaming calls require different methods to obtain the return value. For details, refer to the comments or examples in the SDK (in the examples/cls/v20201016/ directory of the SDK code repository for each language).</li><li>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, which indicates that the security review has not been passed. If the business scenario requires real-time text display, you need to withdraw the displayed content and customize a prompt instead, such as "I'm not able to answer this question. Let's change the topic", to ensure the terminal experience.</li></ol>
                     * @param _stream <p>Streaming call switch.<br>Description:</p><ol><li>If no value is passed, non-streaming call (false) is used by default.</li><li>In streaming call, results are returned incrementally via the SSE protocol (the return value is taken from Choices[n].Delta, and incremental data needs to be concatenated to obtain the complete result).</li><li>In non-streaming call:<br>The call method is the same as a normal HTTP request.<br>The API response takes a long time. If lower latency is required, it is recommended to set it to true.<br>The final result is returned only once (the return value is taken from Choices[n].Message).</li></ol><p>Note:</p><ol><li>When calling via SDK, streaming and non-streaming calls require different methods to obtain the return value. For details, refer to the comments or examples in the SDK (in the examples/cls/v20201016/ directory of the SDK code repository for each language).</li><li>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, which indicates that the security review has not been passed. If the business scenario requires real-time text display, you need to withdraw the displayed content and customize a prompt instead, such as "I'm not able to answer this question. Let's change the topic", to ensure the terminal experience.</li></ol>
                     * 
                     */
                    void SetStream(const bool& _stream);

                    /**
                     * 判断参数 Stream 是否已赋值
                     * @return Stream 是否已赋值
                     * 
                     */
                    bool StreamHasBeenSet() const;

                    /**
                     * 获取<p>Additional metadata information. For example: [{&quot;Key&quot;:&quot;topic_id&quot;,&quot;Value&quot;:&quot;xxxxxxxx-xxxx&quot;},{&quot;Key&quot;:&quot;topic_region&quot;,&quot;Value&quot;:&quot;ap-guangzhou&quot;}]</p><p>It is recommended to pass metadata information as shown in the example, otherwise the results may be inaccurate. For example, for text2sql and text2insight, if topic_id and topic_region are not passed, accurate search statements cannot be generated based on the log topic index.</p>
                     * @return Metadata <p>Additional metadata information. For example: [{&quot;Key&quot;:&quot;topic_id&quot;,&quot;Value&quot;:&quot;xxxxxxxx-xxxx&quot;},{&quot;Key&quot;:&quot;topic_region&quot;,&quot;Value&quot;:&quot;ap-guangzhou&quot;}]</p><p>It is recommended to pass metadata information as shown in the example, otherwise the results may be inaccurate. For example, for text2sql and text2insight, if topic_id and topic_region are not passed, accurate search statements cannot be generated based on the log topic index.</p>
                     * 
                     */
                    std::vector<MetadataItem> GetMetadata() const;

                    /**
                     * 设置<p>Additional metadata information. For example: [{&quot;Key&quot;:&quot;topic_id&quot;,&quot;Value&quot;:&quot;xxxxxxxx-xxxx&quot;},{&quot;Key&quot;:&quot;topic_region&quot;,&quot;Value&quot;:&quot;ap-guangzhou&quot;}]</p><p>It is recommended to pass metadata information as shown in the example, otherwise the results may be inaccurate. For example, for text2sql and text2insight, if topic_id and topic_region are not passed, accurate search statements cannot be generated based on the log topic index.</p>
                     * @param _metadata <p>Additional metadata information. For example: [{&quot;Key&quot;:&quot;topic_id&quot;,&quot;Value&quot;:&quot;xxxxxxxx-xxxx&quot;},{&quot;Key&quot;:&quot;topic_region&quot;,&quot;Value&quot;:&quot;ap-guangzhou&quot;}]</p><p>It is recommended to pass metadata information as shown in the example, otherwise the results may be inaccurate. For example, for text2sql and text2insight, if topic_id and topic_region are not passed, accurate search statements cannot be generated based on the log topic index.</p>
                     * 
                     */
                    void SetMetadata(const std::vector<MetadataItem>& _metadata);

                    /**
                     * 判断参数 Metadata 是否已赋值
                     * @return Metadata 是否已赋值
                     * 
                     */
                    bool MetadataHasBeenSet() const;

                private:

                    /**
                     * <p>Feature name</p><p>Valid values:</p><ul><li>text2sql: Intelligently generates search and analysis statements</li><li>text2insight: Intelligently analyzes log insights to identify root causes</li></ul>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>Chat context information.<br>Description:</p><ol><li>The maximum length is 11 (5 rounds of historical conversation + the new user question), arranged in the array from oldest to newest by conversation time. If the length exceeds this limit, old conversation data will be discarded.</li><li>Valid values of Message.Role: user and assistant.<br>user and assistant must alternate, starting with a user question and ending with a user question. Content cannot be empty. Example of the Role order: [user assistant user assistant user ...].</li></ol>
                     */
                    std::vector<Message> m_messages;
                    bool m_messagesHasBeenSet;

                    /**
                     * <p>Streaming call switch.<br>Description:</p><ol><li>If no value is passed, non-streaming call (false) is used by default.</li><li>In streaming call, results are returned incrementally via the SSE protocol (the return value is taken from Choices[n].Delta, and incremental data needs to be concatenated to obtain the complete result).</li><li>In non-streaming call:<br>The call method is the same as a normal HTTP request.<br>The API response takes a long time. If lower latency is required, it is recommended to set it to true.<br>The final result is returned only once (the return value is taken from Choices[n].Message).</li></ol><p>Note:</p><ol><li>When calling via SDK, streaming and non-streaming calls require different methods to obtain the return value. For details, refer to the comments or examples in the SDK (in the examples/cls/v20201016/ directory of the SDK code repository for each language).</li><li>Some content may have been output, but the FinishReason value in a middle response segment is sensitive, which indicates that the security review has not been passed. If the business scenario requires real-time text display, you need to withdraw the displayed content and customize a prompt instead, such as "I'm not able to answer this question. Let's change the topic", to ensure the terminal experience.</li></ol>
                     */
                    bool m_stream;
                    bool m_streamHasBeenSet;

                    /**
                     * <p>Additional metadata information. For example: [{&quot;Key&quot;:&quot;topic_id&quot;,&quot;Value&quot;:&quot;xxxxxxxx-xxxx&quot;},{&quot;Key&quot;:&quot;topic_region&quot;,&quot;Value&quot;:&quot;ap-guangzhou&quot;}]</p><p>It is recommended to pass metadata information as shown in the example, otherwise the results may be inaccurate. For example, for text2sql and text2insight, if topic_id and topic_region are not passed, accurate search statements cannot be generated based on the log topic index.</p>
                     */
                    std::vector<MetadataItem> m_metadata;
                    bool m_metadataHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLS_V20201016_MODEL_CHATCOMPLETIONSREQUEST_H_

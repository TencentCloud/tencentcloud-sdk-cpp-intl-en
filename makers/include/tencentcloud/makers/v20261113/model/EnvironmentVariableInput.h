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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_ENVIRONMENTVARIABLEINPUT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_ENVIRONMENTVARIABLEINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Environment-specific environment variables
                */
                class EnvironmentVariableInput : public AbstractModel
                {
                public:
                    EnvironmentVariableInput();
                    ~EnvironmentVariableInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Environment variable ID. Only used by ModifyEnvironment: Passing the ID of an existing variable modifies the variable by ID (the Key can be changed). CreateEnvironment ignores this field</p>
                     * @return Id <p>Environment variable ID. Only used by ModifyEnvironment: Passing the ID of an existing variable modifies the variable by ID (the Key can be changed). CreateEnvironment ignores this field</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>Environment variable ID. Only used by ModifyEnvironment: Passing the ID of an existing variable modifies the variable by ID (the Key can be changed). CreateEnvironment ignores this field</p>
                     * @param _id <p>Environment variable ID. Only used by ModifyEnvironment: Passing the ID of an existing variable modifies the variable by ID (the Key can be changed). CreateEnvironment ignores this field</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Variable name, up to 255 characters, and must be unique within the same request</p>
                     * @return Key <p>Variable name, up to 255 characters, and must be unique within the same request</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>Variable name, up to 255 characters, and must be unique within the same request</p>
                     * @param _key <p>Variable name, up to 255 characters, and must be unique within the same request</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>Variable value, up to 1,000 characters</p>
                     * @return Value <p>Variable value, up to 1,000 characters</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>Variable value, up to 1,000 characters</p>
                     * @param _value <p>Variable value, up to 1,000 characters</p>
                     * 
                     */
                    void SetValue(const std::string& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                    /**
                     * 获取<p>Remarks, up to 255 characters</p>
                     * @return Comment <p>Remarks, up to 255 characters</p>
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置<p>Remarks, up to 255 characters</p>
                     * @param _comment <p>Remarks, up to 255 characters</p>
                     * 
                     */
                    void SetComment(const std::string& _comment);

                    /**
                     * 判断参数 Comment 是否已赋值
                     * @return Comment 是否已赋值
                     * 
                     */
                    bool CommentHasBeenSet() const;

                private:

                    /**
                     * <p>Environment variable ID. Only used by ModifyEnvironment: Passing the ID of an existing variable modifies the variable by ID (the Key can be changed). CreateEnvironment ignores this field</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Variable name, up to 255 characters, and must be unique within the same request</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Variable value, up to 1,000 characters</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>Remarks, up to 255 characters</p>
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_ENVIRONMENTVARIABLEINPUT_H_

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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLPARAM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLPARAM_H_

#include <string>
#include <vector>
#include <map>
#include <memory>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                class CNAPIGwMCPToolParam;
                /**
                * MCP tool parameters.
                */
                class CNAPIGwMCPToolParam : public AbstractModel
                {
                public:
                    CNAPIGwMCPToolParam();
                    ~CNAPIGwMCPToolParam() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Name.</p>
                     * @return Name <p>Name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Name.</p>
                     * @param _name <p>Name.</p>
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
                     * 获取<p>Parameter type.</p><p>Valid values:</p><ul><li>string: String</li><li>number: Number</li><li>boolean: Boolean</li><li>array: Array</li><li>object: Object</li></ul>
                     * @return Type <p>Parameter type.</p><p>Valid values:</p><ul><li>string: String</li><li>number: Number</li><li>boolean: Boolean</li><li>array: Array</li><li>object: Object</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Parameter type.</p><p>Valid values:</p><ul><li>string: String</li><li>number: Number</li><li>boolean: Boolean</li><li>array: Array</li><li>object: Object</li></ul>
                     * @param _type <p>Parameter type.</p><p>Valid values:</p><ul><li>string: String</li><li>number: Number</li><li>boolean: Boolean</li><li>array: Array</li><li>object: Object</li></ul>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Required.</p>
                     * @return Required <p>Required.</p>
                     * 
                     */
                    bool GetRequired() const;

                    /**
                     * 设置<p>Required.</p>
                     * @param _required <p>Required.</p>
                     * 
                     */
                    void SetRequired(const bool& _required);

                    /**
                     * 判断参数 Required 是否已赋值
                     * @return Required 是否已赋值
                     * 
                     */
                    bool RequiredHasBeenSet() const;

                    /**
                     * 获取<p>Location.</p><p>Enumeration values:</p><ul><li>query</li><li>path</li><li>header</li><li>body</li></ul>
                     * @return Position <p>Location.</p><p>Enumeration values:</p><ul><li>query</li><li>path</li><li>header</li><li>body</li></ul>
                     * 
                     */
                    std::string GetPosition() const;

                    /**
                     * 设置<p>Location.</p><p>Enumeration values:</p><ul><li>query</li><li>path</li><li>header</li><li>body</li></ul>
                     * @param _position <p>Location.</p><p>Enumeration values:</p><ul><li>query</li><li>path</li><li>header</li><li>body</li></ul>
                     * 
                     */
                    void SetPosition(const std::string& _position);

                    /**
                     * 判断参数 Position 是否已赋值
                     * @return Position 是否已赋值
                     * 
                     */
                    bool PositionHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Default value.</p>
                     * @return Default <p>Default value.</p>
                     * 
                     */
                    std::string GetDefault() const;

                    /**
                     * 设置<p>Default value.</p>
                     * @param _default <p>Default value.</p>
                     * 
                     */
                    void SetDefault(const std::string& _default);

                    /**
                     * 判断参数 Default 是否已赋值
                     * @return Default 是否已赋值
                     * 
                     */
                    bool DefaultHasBeenSet() const;

                    /**
                     * 获取<p>Array elements.</p>
                     * @return Items <p>Array elements.</p>
                     * 
                     */
                    std::shared_ptr<CNAPIGwMCPToolParam> GetItems() const;

                    /**
                     * 设置<p>Array elements.</p>
                     * @param _items <p>Array elements.</p>
                     * 
                     */
                    void SetItems(const std::shared_ptr<CNAPIGwMCPToolParam>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                    /**
                     * 获取<p>Object properties.</p>
                     * @return Properties <p>Object properties.</p>
                     * 
                     */
                    std::vector<std::shared_ptr<CNAPIGwMCPToolParam>> GetProperties() const;

                    /**
                     * 设置<p>Object properties.</p>
                     * @param _properties <p>Object properties.</p>
                     * 
                     */
                    void SetProperties(const std::vector<std::shared_ptr<CNAPIGwMCPToolParam>>& _properties);

                    /**
                     * 判断参数 Properties 是否已赋值
                     * @return Properties 是否已赋值
                     * 
                     */
                    bool PropertiesHasBeenSet() const;

                    /**
                     * 获取<p>Name for forwarding to the backend.</p><p>If not specified, the original name is used.</p>
                     * @return BackendName <p>Name for forwarding to the backend.</p><p>If not specified, the original name is used.</p>
                     * 
                     */
                    std::string GetBackendName() const;

                    /**
                     * 设置<p>Name for forwarding to the backend.</p><p>If not specified, the original name is used.</p>
                     * @param _backendName <p>Name for forwarding to the backend.</p><p>If not specified, the original name is used.</p>
                     * 
                     */
                    void SetBackendName(const std::string& _backendName);

                    /**
                     * 判断参数 BackendName 是否已赋值
                     * @return BackendName 是否已赋值
                     * 
                     */
                    bool BackendNameHasBeenSet() const;

                private:

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Parameter type.</p><p>Valid values:</p><ul><li>string: String</li><li>number: Number</li><li>boolean: Boolean</li><li>array: Array</li><li>object: Object</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Required.</p>
                     */
                    bool m_required;
                    bool m_requiredHasBeenSet;

                    /**
                     * <p>Location.</p><p>Enumeration values:</p><ul><li>query</li><li>path</li><li>header</li><li>body</li></ul>
                     */
                    std::string m_position;
                    bool m_positionHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Default value.</p>
                     */
                    std::string m_default;
                    bool m_defaultHasBeenSet;

                    /**
                     * <p>Array elements.</p>
                     */
                    std::shared_ptr<CNAPIGwMCPToolParam> m_items;
                    bool m_itemsHasBeenSet;

                    /**
                     * <p>Object properties.</p>
                     */
                    std::vector<std::shared_ptr<CNAPIGwMCPToolParam>> m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * <p>Name for forwarding to the backend.</p><p>If not specified, the original name is used.</p>
                     */
                    std::string m_backendName;
                    bool m_backendNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLPARAM_H_

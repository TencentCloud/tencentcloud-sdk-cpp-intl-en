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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONLOGACCESSFILTERITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONLOGACCESSFILTERITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * A filter condition for group member log access
                */
                class OrganizationLogAccessFilterItem : public AbstractModel
                {
                public:
                    OrganizationLogAccessFilterItem();
                    ~OrganizationLogAccessFilterItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Filter field. Multiple filter conditions are in an AND relationship. Common is in an OR relationship among Uin, NickName, and MemberId.</p>
Valid values:
Common: searches Uin, NickName, and MemberId simultaneously.
Uin: root account UIN.
NickName: account nickname.
MemberId: member ID.
AppId:AppId
NodeName: department name.
                     * @return Name <p>Filter field. Multiple filter conditions are in an AND relationship. Common is in an OR relationship among Uin, NickName, and MemberId.</p>
Valid values:
Common: searches Uin, NickName, and MemberId simultaneously.
Uin: root account UIN.
NickName: account nickname.
MemberId: member ID.
AppId:AppId
NodeName: department name.
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Filter field. Multiple filter conditions are in an AND relationship. Common is in an OR relationship among Uin, NickName, and MemberId.</p>
Valid values:
Common: searches Uin, NickName, and MemberId simultaneously.
Uin: root account UIN.
NickName: account nickname.
MemberId: member ID.
AppId:AppId
NodeName: department name.
                     * @param _name <p>Filter field. Multiple filter conditions are in an AND relationship. Common is in an OR relationship among Uin, NickName, and MemberId.</p>
Valid values:
Common: searches Uin, NickName, and MemberId simultaneously.
Uin: root account UIN.
NickName: account nickname.
MemberId: member ID.
AppId:AppId
NodeName: department name.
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
                     * 获取<p>Filter value.</p>
                     * @return Values <p>Filter value.</p>
                     * 
                     */
                    std::vector<std::string> GetValues() const;

                    /**
                     * 设置<p>Filter value.</p>
                     * @param _values <p>Filter value.</p>
                     * 
                     */
                    void SetValues(const std::vector<std::string>& _values);

                    /**
                     * 判断参数 Values 是否已赋值
                     * @return Values 是否已赋值
                     * 
                     */
                    bool ValuesHasBeenSet() const;

                    /**
                     * 获取<p>Comparison method.</p>
Valid values:
1: Equal to.
6: Not equal to.
7: In list.
8: Not in list.
9: Fuzzy match.
13: Non-fuzzy match.
                     * @return OperatorType <p>Comparison method.</p>
Valid values:
1: Equal to.
6: Not equal to.
7: In list.
8: Not in list.
9: Fuzzy match.
13: Non-fuzzy match.
                     * 
                     */
                    int64_t GetOperatorType() const;

                    /**
                     * 设置<p>Comparison method.</p>
Valid values:
1: Equal to.
6: Not equal to.
7: In list.
8: Not in list.
9: Fuzzy match.
13: Non-fuzzy match.
                     * @param _operatorType <p>Comparison method.</p>
Valid values:
1: Equal to.
6: Not equal to.
7: In list.
8: Not in list.
9: Fuzzy match.
13: Non-fuzzy match.
                     * 
                     */
                    void SetOperatorType(const int64_t& _operatorType);

                    /**
                     * 判断参数 OperatorType 是否已赋值
                     * @return OperatorType 是否已赋值
                     * 
                     */
                    bool OperatorTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Filter field. Multiple filter conditions are in an AND relationship. Common is in an OR relationship among Uin, NickName, and MemberId.</p>
Valid values:
Common: searches Uin, NickName, and MemberId simultaneously.
Uin: root account UIN.
NickName: account nickname.
MemberId: member ID.
AppId:AppId
NodeName: department name.
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Filter value.</p>
                     */
                    std::vector<std::string> m_values;
                    bool m_valuesHasBeenSet;

                    /**
                     * <p>Comparison method.</p>
Valid values:
1: Equal to.
6: Not equal to.
7: In list.
8: Not in list.
9: Fuzzy match.
13: Non-fuzzy match.
                     */
                    int64_t m_operatorType;
                    bool m_operatorTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONLOGACCESSFILTERITEM_H_

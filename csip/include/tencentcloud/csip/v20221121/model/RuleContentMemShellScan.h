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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTMEMSHELLSCAN_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTMEMSHELLSCAN_H_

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
                * Memory trojan scan allowlist rule content: regular expressions for 5 matching fields (empty means the field is not restricted), fields are combined by LogicalSymbol; at least one must be filled in.
                */
                class RuleContentMemShellScan : public AbstractModel
                {
                public:
                    RuleContentMemShellScan();
                    ~RuleContentMemShellScan() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Logical operator for memory trojan scan rule matching fields</p><p>Valid values:</p><ul><li>0: and, all filled regular expressions must be matched</li><li>1: or, any filled regular expression must be matched</li></ul>
                     * @return LogicalSymbol <p>Logical operator for memory trojan scan rule matching fields</p><p>Valid values:</p><ul><li>0: and, all filled regular expressions must be matched</li><li>1: or, any filled regular expression must be matched</li></ul>
                     * 
                     */
                    int64_t GetLogicalSymbol() const;

                    /**
                     * 设置<p>Logical operator for memory trojan scan rule matching fields</p><p>Valid values:</p><ul><li>0: and, all filled regular expressions must be matched</li><li>1: or, any filled regular expression must be matched</li></ul>
                     * @param _logicalSymbol <p>Logical operator for memory trojan scan rule matching fields</p><p>Valid values:</p><ul><li>0: and, all filled regular expressions must be matched</li><li>1: or, any filled regular expression must be matched</li></ul>
                     * 
                     */
                    void SetLogicalSymbol(const int64_t& _logicalSymbol);

                    /**
                     * 判断参数 LogicalSymbol 是否已赋值
                     * @return LogicalSymbol 是否已赋值
                     * 
                     */
                    bool LogicalSymbolHasBeenSet() const;

                    /**
                     * 获取<p>Regular expression for class name matching</p>
                     * @return ClassNameRegexp <p>Regular expression for class name matching</p>
                     * 
                     */
                    std::string GetClassNameRegexp() const;

                    /**
                     * 设置<p>Regular expression for class name matching</p>
                     * @param _classNameRegexp <p>Regular expression for class name matching</p>
                     * 
                     */
                    void SetClassNameRegexp(const std::string& _classNameRegexp);

                    /**
                     * 判断参数 ClassNameRegexp 是否已赋值
                     * @return ClassNameRegexp 是否已赋值
                     * 
                     */
                    bool ClassNameRegexpHasBeenSet() const;

                    /**
                     * 获取<p>Regular expression for parent class name matching</p>
                     * @return SuperClassNameRegexp <p>Regular expression for parent class name matching</p>
                     * 
                     */
                    std::string GetSuperClassNameRegexp() const;

                    /**
                     * 设置<p>Regular expression for parent class name matching</p>
                     * @param _superClassNameRegexp <p>Regular expression for parent class name matching</p>
                     * 
                     */
                    void SetSuperClassNameRegexp(const std::string& _superClassNameRegexp);

                    /**
                     * 判断参数 SuperClassNameRegexp 是否已赋值
                     * @return SuperClassNameRegexp 是否已赋值
                     * 
                     */
                    bool SuperClassNameRegexpHasBeenSet() const;

                    /**
                     * 获取<p>Regular expression for inherited interface matching</p>
                     * @return InterfacesRegexp <p>Regular expression for inherited interface matching</p>
                     * 
                     */
                    std::string GetInterfacesRegexp() const;

                    /**
                     * 设置<p>Regular expression for inherited interface matching</p>
                     * @param _interfacesRegexp <p>Regular expression for inherited interface matching</p>
                     * 
                     */
                    void SetInterfacesRegexp(const std::string& _interfacesRegexp);

                    /**
                     * 判断参数 InterfacesRegexp 是否已赋值
                     * @return InterfacesRegexp 是否已赋值
                     * 
                     */
                    bool InterfacesRegexpHasBeenSet() const;

                    /**
                     * 获取<p>Regular expression for annotation matching</p>
                     * @return AnnotationsRegexp <p>Regular expression for annotation matching</p>
                     * 
                     */
                    std::string GetAnnotationsRegexp() const;

                    /**
                     * 设置<p>Regular expression for annotation matching</p>
                     * @param _annotationsRegexp <p>Regular expression for annotation matching</p>
                     * 
                     */
                    void SetAnnotationsRegexp(const std::string& _annotationsRegexp);

                    /**
                     * 判断参数 AnnotationsRegexp 是否已赋值
                     * @return AnnotationsRegexp 是否已赋值
                     * 
                     */
                    bool AnnotationsRegexpHasBeenSet() const;

                    /**
                     * 获取<p>Class loader to which it belongs</p>
                     * @return LoaderClassNameRegexp <p>Class loader to which it belongs</p>
                     * 
                     */
                    std::string GetLoaderClassNameRegexp() const;

                    /**
                     * 设置<p>Class loader to which it belongs</p>
                     * @param _loaderClassNameRegexp <p>Class loader to which it belongs</p>
                     * 
                     */
                    void SetLoaderClassNameRegexp(const std::string& _loaderClassNameRegexp);

                    /**
                     * 判断参数 LoaderClassNameRegexp 是否已赋值
                     * @return LoaderClassNameRegexp 是否已赋值
                     * 
                     */
                    bool LoaderClassNameRegexpHasBeenSet() const;

                private:

                    /**
                     * <p>Logical operator for memory trojan scan rule matching fields</p><p>Valid values:</p><ul><li>0: and, all filled regular expressions must be matched</li><li>1: or, any filled regular expression must be matched</li></ul>
                     */
                    int64_t m_logicalSymbol;
                    bool m_logicalSymbolHasBeenSet;

                    /**
                     * <p>Regular expression for class name matching</p>
                     */
                    std::string m_classNameRegexp;
                    bool m_classNameRegexpHasBeenSet;

                    /**
                     * <p>Regular expression for parent class name matching</p>
                     */
                    std::string m_superClassNameRegexp;
                    bool m_superClassNameRegexpHasBeenSet;

                    /**
                     * <p>Regular expression for inherited interface matching</p>
                     */
                    std::string m_interfacesRegexp;
                    bool m_interfacesRegexpHasBeenSet;

                    /**
                     * <p>Regular expression for annotation matching</p>
                     */
                    std::string m_annotationsRegexp;
                    bool m_annotationsRegexpHasBeenSet;

                    /**
                     * <p>Class loader to which it belongs</p>
                     */
                    std::string m_loaderClassNameRegexp;
                    bool m_loaderClassNameRegexpHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTMEMSHELLSCAN_H_

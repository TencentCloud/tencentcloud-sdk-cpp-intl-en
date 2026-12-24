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

#ifndef TENCENTCLOUD_OCR_V20181119_MODEL_MLIDCARDOCRRESPONSE_H_
#define TENCENTCLOUD_OCR_V20181119_MODEL_MLIDCARDOCRRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            namespace Model
            {
                /**
                * MLIDCardOCR response structure.
                */
                class MLIDCardOCRResponse : public AbstractModel
                {
                public:
                    MLIDCardOCRResponse();
                    ~MLIDCardOCRResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取ID number
                     * @return ID ID number
                     * 
                     */
                    std::string GetID() const;

                    /**
                     * 判断参数 ID 是否已赋值
                     * @return ID 是否已赋值
                     * 
                     */
                    bool IDHasBeenSet() const;

                    /**
                     * 获取Full name
                     * @return Name Full name
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取Address
                     * @return Address Address
                     * 
                     */
                    std::string GetAddress() const;

                    /**
                     * 判断参数 Address 是否已赋值
                     * @return Address 是否已赋值
                     * 
                     */
                    bool AddressHasBeenSet() const;

                    /**
                     * 获取Gender
                     * @return Sex Gender
                     * 
                     */
                    std::string GetSex() const;

                    /**
                     * 判断参数 Sex 是否已赋值
                     * @return Sex 是否已赋值
                     * 
                     */
                    bool SexHasBeenSet() const;

                    /**
                     * 获取This field is deprecated and will always return an empty array. Usage is not recommended.
                     * @return Warn This field is deprecated and will always return an empty array. Usage is not recommended.
                     * @deprecated
                     */
                    std::vector<int64_t> GetWarn() const;

                    /**
                     * 判断参数 Warn 是否已赋值
                     * @return Warn 是否已赋值
                     * @deprecated
                     */
                    bool WarnHasBeenSet() const;

                    /**
                     * 获取Identity photo
                     * @return Image Identity photo
                     * 
                     */
                    std::string GetImage() const;

                    /**
                     * 判断参数 Image 是否已赋值
                     * @return Image 是否已赋值
                     * 
                     */
                    bool ImageHasBeenSet() const;

                    /**
                     * 获取This field is deprecated and will always return "1". Usage is not recommended.
                     * @return AdvancedInfo This field is deprecated and will always return "1". Usage is not recommended.
                     * @deprecated
                     */
                    std::string GetAdvancedInfo() const;

                    /**
                     * 判断参数 AdvancedInfo 是否已赋值
                     * @return AdvancedInfo 是否已赋值
                     * @deprecated
                     */
                    bool AdvancedInfoHasBeenSet() const;

                    /**
                     * 获取Certificate type: 
- MyKad: ID card
- MyPR: Permanent resident card
- MyTentera: Military identity card
- MyKAS: Temporary ID card
- MyKid: Child ID card
                     * @return Type Certificate type: 
- MyKad: ID card
- MyPR: Permanent resident card
- MyTentera: Military identity card
- MyKAS: Temporary ID card
- MyKid: Child ID card
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取Date of birth. This field is available only for work permits (i-Kad) and ID cards (MyKad).
                     * @return Birthday Date of birth. This field is available only for work permits (i-Kad) and ID cards (MyKad).
                     * 
                     */
                    std::string GetBirthday() const;

                    /**
                     * 判断参数 Birthday 是否已赋值
                     * @return Birthday 是否已赋值
                     * 
                     */
                    bool BirthdayHasBeenSet() const;

                    /**
                     * 获取Number on the back of the Malaysian ID card
                     * @return MyKadNumber Number on the back of the Malaysian ID card
                     * 
                     */
                    std::string GetMyKadNumber() const;

                    /**
                     * 判断参数 MyKadNumber 是否已赋值
                     * @return MyKadNumber 是否已赋值
                     * 
                     */
                    bool MyKadNumberHasBeenSet() const;

                    /**
                     * 获取Card Warning Information

-9101 Alarm for covered certificate
-9102 Alarm for photocopied certificate
-9103 Alarm for photographed certificate
-9104 Alarm for tamper certificate
-9107 Alarm for reflective certificate
-9108 Alarm for blurry certificate 
-9109 This capability is not enabled. Please contact customer support to activate the alert service.
                     * @return WarnCardInfos Card Warning Information

-9101 Alarm for covered certificate
-9102 Alarm for photocopied certificate
-9103 Alarm for photographed certificate
-9104 Alarm for tamper certificate
-9107 Alarm for reflective certificate
-9108 Alarm for blurry certificate 
-9109 This capability is not enabled. Please contact customer support to activate the alert service.
                     * 
                     */
                    std::vector<int64_t> GetWarnCardInfos() const;

                    /**
                     * 判断参数 WarnCardInfos 是否已赋值
                     * @return WarnCardInfos 是否已赋值
                     * 
                     */
                    bool WarnCardInfosHasBeenSet() const;

                private:

                    /**
                     * ID number
                     */
                    std::string m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * Full name
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Address
                     */
                    std::string m_address;
                    bool m_addressHasBeenSet;

                    /**
                     * Gender
                     */
                    std::string m_sex;
                    bool m_sexHasBeenSet;

                    /**
                     * This field is deprecated and will always return an empty array. Usage is not recommended.
                     */
                    std::vector<int64_t> m_warn;
                    bool m_warnHasBeenSet;

                    /**
                     * Identity photo
                     */
                    std::string m_image;
                    bool m_imageHasBeenSet;

                    /**
                     * This field is deprecated and will always return "1". Usage is not recommended.
                     */
                    std::string m_advancedInfo;
                    bool m_advancedInfoHasBeenSet;

                    /**
                     * Certificate type: 
- MyKad: ID card
- MyPR: Permanent resident card
- MyTentera: Military identity card
- MyKAS: Temporary ID card
- MyKid: Child ID card
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Date of birth. This field is available only for work permits (i-Kad) and ID cards (MyKad).
                     */
                    std::string m_birthday;
                    bool m_birthdayHasBeenSet;

                    /**
                     * Number on the back of the Malaysian ID card
                     */
                    std::string m_myKadNumber;
                    bool m_myKadNumberHasBeenSet;

                    /**
                     * Card Warning Information

-9101 Alarm for covered certificate
-9102 Alarm for photocopied certificate
-9103 Alarm for photographed certificate
-9104 Alarm for tamper certificate
-9107 Alarm for reflective certificate
-9108 Alarm for blurry certificate 
-9109 This capability is not enabled. Please contact customer support to activate the alert service.
                     */
                    std::vector<int64_t> m_warnCardInfos;
                    bool m_warnCardInfosHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_MODEL_MLIDCARDOCRRESPONSE_H_

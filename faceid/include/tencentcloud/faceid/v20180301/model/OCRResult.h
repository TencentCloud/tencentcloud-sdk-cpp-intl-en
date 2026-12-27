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

#ifndef TENCENTCLOUD_FACEID_V20180301_MODEL_OCRRESULT_H_
#define TENCENTCLOUD_FACEID_V20180301_MODEL_OCRRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/faceid/v20180301/model/CardInfo.h>
#include <tencentcloud/faceid/v20180301/model/NormalCardInfo.h>


namespace TencentCloud
{
    namespace Faceid
    {
        namespace V20180301
        {
            namespace Model
            {
                /**
                * Content of a single document in the document information
                */
                class OCRResult : public AbstractModel
                {
                public:
                    OCRResult();
                    ~OCRResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Whether the identity authentication or OCR process is successful.</p>
                     * @return IsPass <p>Whether the identity authentication or OCR process is successful.</p>
                     * 
                     */
                    bool GetIsPass() const;

                    /**
                     * 设置<p>Whether the identity authentication or OCR process is successful.</p>
                     * @param _isPass <p>Whether the identity authentication or OCR process is successful.</p>
                     * 
                     */
                    void SetIsPass(const bool& _isPass);

                    /**
                     * 判断参数 IsPass 是否已赋值
                     * @return IsPass 是否已赋值
                     * 
                     */
                    bool IsPassHasBeenSet() const;

                    /**
                     * 获取<p>Base64 of the front image of the identity document</p>
                     * @return CardImageBase64 <p>Base64 of the front image of the identity document</p>
                     * 
                     */
                    std::string GetCardImageBase64() const;

                    /**
                     * 设置<p>Base64 of the front image of the identity document</p>
                     * @param _cardImageBase64 <p>Base64 of the front image of the identity document</p>
                     * 
                     */
                    void SetCardImageBase64(const std::string& _cardImageBase64);

                    /**
                     * 判断参数 CardImageBase64 是否已赋值
                     * @return CardImageBase64 是否已赋值
                     * 
                     */
                    bool CardImageBase64HasBeenSet() const;

                    /**
                     * 获取<p>ID document recognition result</p>
                     * @return CardInfo <p>ID document recognition result</p>
                     * @deprecated
                     */
                    CardInfo GetCardInfo() const;

                    /**
                     * 设置<p>ID document recognition result</p>
                     * @param _cardInfo <p>ID document recognition result</p>
                     * @deprecated
                     */
                    void SetCardInfo(const CardInfo& _cardInfo);

                    /**
                     * 判断参数 CardInfo 是否已赋值
                     * @return CardInfo 是否已赋值
                     * @deprecated
                     */
                    bool CardInfoHasBeenSet() const;

                    /**
                     * 获取<p>ID document recognition result (when CheckMode value is 4, the OriginalCardInfo field is returned; in other scenarios, the current field is returned)</p>
                     * @return NormalCardInfo <p>ID document recognition result (when CheckMode value is 4, the OriginalCardInfo field is returned; in other scenarios, the current field is returned)</p>
                     * 
                     */
                    NormalCardInfo GetNormalCardInfo() const;

                    /**
                     * 设置<p>ID document recognition result (when CheckMode value is 4, the OriginalCardInfo field is returned; in other scenarios, the current field is returned)</p>
                     * @param _normalCardInfo <p>ID document recognition result (when CheckMode value is 4, the OriginalCardInfo field is returned; in other scenarios, the current field is returned)</p>
                     * 
                     */
                    void SetNormalCardInfo(const NormalCardInfo& _normalCardInfo);

                    /**
                     * 判断参数 NormalCardInfo 是否已赋值
                     * @return NormalCardInfo 是否已赋值
                     * 
                     */
                    bool NormalCardInfoHasBeenSet() const;

                    /**
                     * 获取<p>Request id</p>
                     * @return RequestId <p>Request id</p>
                     * 
                     */
                    std::string GetRequestId() const;

                    /**
                     * 设置<p>Request id</p>
                     * @param _requestId <p>Request id</p>
                     * 
                     */
                    void SetRequestId(const std::string& _requestId);

                    /**
                     * 判断参数 RequestId 是否已赋值
                     * @return RequestId 是否已赋值
                     * 
                     */
                    bool RequestIdHasBeenSet() const;

                    /**
                     * 获取<p>Base64 of the front cropped image of the identity document</p>
                     * @return CardCutImageBase64 <p>Base64 of the front cropped image of the identity document</p>
                     * 
                     */
                    std::string GetCardCutImageBase64() const;

                    /**
                     * 设置<p>Base64 of the front cropped image of the identity document</p>
                     * @param _cardCutImageBase64 <p>Base64 of the front cropped image of the identity document</p>
                     * 
                     */
                    void SetCardCutImageBase64(const std::string& _cardCutImageBase64);

                    /**
                     * 判断参数 CardCutImageBase64 是否已赋值
                     * @return CardCutImageBase64 是否已赋值
                     * 
                     */
                    bool CardCutImageBase64HasBeenSet() const;

                    /**
                     * 获取<p>Base64 of the edge-cropped image of the back of an identity document</p>
                     * @return CardBackCutImageBase64 <p>Base64 of the edge-cropped image of the back of an identity document</p>
                     * 
                     */
                    std::string GetCardBackCutImageBase64() const;

                    /**
                     * 设置<p>Base64 of the edge-cropped image of the back of an identity document</p>
                     * @param _cardBackCutImageBase64 <p>Base64 of the edge-cropped image of the back of an identity document</p>
                     * 
                     */
                    void SetCardBackCutImageBase64(const std::string& _cardBackCutImageBase64);

                    /**
                     * 判断参数 CardBackCutImageBase64 是否已赋值
                     * @return CardBackCutImageBase64 是否已赋值
                     * 
                     */
                    bool CardBackCutImageBase64HasBeenSet() const;

                    /**
                     * 获取<p>Alarm code</p><p>Enumeration value:</p><ul><li>-9101: alarm for incomplete document border</li><li>-9102: alarm for document photocopy</li><li>-9103: alarm for document rephotographing</li><li>-9104: document PS alarm</li><li>-9107: document reflective alarm</li><li>-9108: alarm for blurry document</li><li>-9109: alarm capability not enabled</li></ul>
                     * @return WarnCardInfos <p>Alarm code</p><p>Enumeration value:</p><ul><li>-9101: alarm for incomplete document border</li><li>-9102: alarm for document photocopy</li><li>-9103: alarm for document rephotographing</li><li>-9104: document PS alarm</li><li>-9107: document reflective alarm</li><li>-9108: alarm for blurry document</li><li>-9109: alarm capability not enabled</li></ul>
                     * 
                     */
                    std::vector<int64_t> GetWarnCardInfos() const;

                    /**
                     * 设置<p>Alarm code</p><p>Enumeration value:</p><ul><li>-9101: alarm for incomplete document border</li><li>-9102: alarm for document photocopy</li><li>-9103: alarm for document rephotographing</li><li>-9104: document PS alarm</li><li>-9107: document reflective alarm</li><li>-9108: alarm for blurry document</li><li>-9109: alarm capability not enabled</li></ul>
                     * @param _warnCardInfos <p>Alarm code</p><p>Enumeration value:</p><ul><li>-9101: alarm for incomplete document border</li><li>-9102: alarm for document photocopy</li><li>-9103: alarm for document rephotographing</li><li>-9104: document PS alarm</li><li>-9107: document reflective alarm</li><li>-9108: alarm for blurry document</li><li>-9109: alarm capability not enabled</li></ul>
                     * 
                     */
                    void SetWarnCardInfos(const std::vector<int64_t>& _warnCardInfos);

                    /**
                     * 判断参数 WarnCardInfos 是否已赋值
                     * @return WarnCardInfos 是否已赋值
                     * 
                     */
                    bool WarnCardInfosHasBeenSet() const;

                    /**
                     * 获取<p>Original document recognition information (when CheckMode value is 4, the current field will be returned)</p>
1.HKIDCard: Hong Kong (China) ID Card
- CnName: Chinese name
- EnName: English name
- Sex: Gender
- Birthday: Date of birth
- IdNum: ID card number
- TelexCode: Telegraph code corresponding to the Chinese name
- Permanent: Type of permanent resident ID card. 0: non-permanent; 1: permanent; -1: unknown.
- Symbol: Document symbol printed below the date of birth, e.g. "***AZ"
- FirstIssueDate: Date of first issue
- CurrentIssueDate: Date of most recent issue
- WindowEmbeddedText: Text embedded in the transparent window of the card
- HKIDVersion: Hong Kong ID card version
- HeadImage: Large portrait image on the left side of the card
- SmallHeadImage: Small portrait image on the right side of the card
- WarnCardInfos: Warning codes

2.MLIDCard: Malaysian ID Card
- Name: Name
- ID: ID number
- Sex: Gender
- Address: Address
- Type: Document type
- Birthday: Date of birth
- Image: Card image
- MyKadNumber: Number on the back of the Malaysian ID card (MyKad)
- WarnCardInfos: Warning codes

3.IndonesiaIDCard: Indonesian ID Card
- NIK: ID number
- Nama: Name
- TempatTglLahir: Place / date of birth
- JenisKelamin: Gender
- GolDarah: Blood type
- Alamat: Address
- RTRW: Street
- KelDesa: Village
- Kecamatan: District
- Agama: Religion
- StatusPerkawinan: Marital status
- Perkerjaan: Occupation
- KewargaNegaraan: Nationality
- BerlakuHingga: ID validity period (valid until)
- IssuedDate: Date of issue
- Provinsi: Province
- Kota: City
- Photo: Cropped portrait image
- WarnCardInfos: Warning codes

4.PhilippinesVoteID: Philippines Voter's ID
- VIN: Voter's Identification Number
- LastName: Last name
- FirstName: First name
- MiddleName: Middle name
- Birthday: Date of birth
- CivilStatus: marital status
- Citizenship: Citizenship
- Address: Address
- PrecinctNo: Precinct number
- HeadPortrait: Portrait photo 

5.PhilippinesDrivingLicense: Philippines Driving License
- HeadPortrait: Portrait photo
- Name: Name
- Nationality: Nationality
- Sex: Gender
- Address: Address
- LicenseNo: License number
- ExpiresDate: Expiry date
- AgencyCode: Agency code
- Birthday: Date of birth
- BloodType: Blood type
- Height: Height
- Weight: Body weight
- EyeColor: Eye color
- DLCodes: Driving license category codes
- Restrictions: Numeric restriction codes
- Conditions: Additional driving conditions

6.PhilippinesTinID: Philippines TIN ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- IssueDate: Date of issue
- RDO: Revenue District Office code
- Address: Address
- HeadPortrait: Portrait photo

7.PhilippinesSSSID: Philippines SSS ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- HeadPortrait: Portrait photo

8.PhilippinesUMID: Philippines UMID
- CRN: Common Reference Number
- Surname: Surname
- GivenName: Given name
- MiddleName: Middle name
- Sex: Gender
- Birthday: Date of birth
- Address: Address
- HeadPortrait: Portrait photo

9.InternationalIDPassport: Passports of the Hong Kong, Macao and Taiwan regions and foreign passports
-  ID: ID number
-   Surname: Surname
-   GivEnName: Given name
-   Name: Full name
-   Type: Type
-   DateOfBirth: Date of birth
-   Sex: Gender
-   IssuingCountry: Issuing country
-   Nationality: Nationality
-   DateOfExpiration: Expiry date
-   CodeSet: First MRZ code line at the bottom
-   CodeCrc: Second MRZ code line at the bottom
-   Image: Portrait image in the document
-   WarnCardInfos: Warning codes

10.ThailandIDCard: Thai ID Card
- ID: ID number
- ThaiName: Name in Thai
- EnFirstName: English first name
- EnLastName: English last name
- Birthday: Date of birth in Thai
- EnBirthday: Date of birth in English
- IssueDate: Date of issue in Thai
- EnIssueDate: Date of issue in English
- ExpirationDate: Date of expiry in Thai
- EnExpirationDate: Date of expiry in English
- Address: Address
- Religion: Religion
- SerialNumber: Serial number
- PortraitImage: Portrait photo on the card
- LaserID: laser ID
- WarnCardInfos: Warning codes

11.SingaporeIDCard: Singapore ID Card
- ChName: Chinese name
- EnName: English name
- Sex: Gender
- CountryOfBirth: Country of birth
- Birthday: Date of birth
- ID: ID number
- Race: Race
- Photo: Photo
- WarnCardInfos: Warning codes

12.MainlandIDCard: Mainland China ID Card
- Name: Name
- Sex: Gender
- Nation: Ethnicity
- Birth: Date of birth
- Address: Address
- IdNum: ID card number
- PortraitImage: Portrait on the ID card
- Authority: Issuing authority
- ValidDate: Validity period of the document
- WarnCardInfos: Warning codes
                     * @return OriginalCardInfo <p>Original document recognition information (when CheckMode value is 4, the current field will be returned)</p>
1.HKIDCard: Hong Kong (China) ID Card
- CnName: Chinese name
- EnName: English name
- Sex: Gender
- Birthday: Date of birth
- IdNum: ID card number
- TelexCode: Telegraph code corresponding to the Chinese name
- Permanent: Type of permanent resident ID card. 0: non-permanent; 1: permanent; -1: unknown.
- Symbol: Document symbol printed below the date of birth, e.g. "***AZ"
- FirstIssueDate: Date of first issue
- CurrentIssueDate: Date of most recent issue
- WindowEmbeddedText: Text embedded in the transparent window of the card
- HKIDVersion: Hong Kong ID card version
- HeadImage: Large portrait image on the left side of the card
- SmallHeadImage: Small portrait image on the right side of the card
- WarnCardInfos: Warning codes

2.MLIDCard: Malaysian ID Card
- Name: Name
- ID: ID number
- Sex: Gender
- Address: Address
- Type: Document type
- Birthday: Date of birth
- Image: Card image
- MyKadNumber: Number on the back of the Malaysian ID card (MyKad)
- WarnCardInfos: Warning codes

3.IndonesiaIDCard: Indonesian ID Card
- NIK: ID number
- Nama: Name
- TempatTglLahir: Place / date of birth
- JenisKelamin: Gender
- GolDarah: Blood type
- Alamat: Address
- RTRW: Street
- KelDesa: Village
- Kecamatan: District
- Agama: Religion
- StatusPerkawinan: Marital status
- Perkerjaan: Occupation
- KewargaNegaraan: Nationality
- BerlakuHingga: ID validity period (valid until)
- IssuedDate: Date of issue
- Provinsi: Province
- Kota: City
- Photo: Cropped portrait image
- WarnCardInfos: Warning codes

4.PhilippinesVoteID: Philippines Voter's ID
- VIN: Voter's Identification Number
- LastName: Last name
- FirstName: First name
- MiddleName: Middle name
- Birthday: Date of birth
- CivilStatus: marital status
- Citizenship: Citizenship
- Address: Address
- PrecinctNo: Precinct number
- HeadPortrait: Portrait photo 

5.PhilippinesDrivingLicense: Philippines Driving License
- HeadPortrait: Portrait photo
- Name: Name
- Nationality: Nationality
- Sex: Gender
- Address: Address
- LicenseNo: License number
- ExpiresDate: Expiry date
- AgencyCode: Agency code
- Birthday: Date of birth
- BloodType: Blood type
- Height: Height
- Weight: Body weight
- EyeColor: Eye color
- DLCodes: Driving license category codes
- Restrictions: Numeric restriction codes
- Conditions: Additional driving conditions

6.PhilippinesTinID: Philippines TIN ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- IssueDate: Date of issue
- RDO: Revenue District Office code
- Address: Address
- HeadPortrait: Portrait photo

7.PhilippinesSSSID: Philippines SSS ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- HeadPortrait: Portrait photo

8.PhilippinesUMID: Philippines UMID
- CRN: Common Reference Number
- Surname: Surname
- GivenName: Given name
- MiddleName: Middle name
- Sex: Gender
- Birthday: Date of birth
- Address: Address
- HeadPortrait: Portrait photo

9.InternationalIDPassport: Passports of the Hong Kong, Macao and Taiwan regions and foreign passports
-  ID: ID number
-   Surname: Surname
-   GivEnName: Given name
-   Name: Full name
-   Type: Type
-   DateOfBirth: Date of birth
-   Sex: Gender
-   IssuingCountry: Issuing country
-   Nationality: Nationality
-   DateOfExpiration: Expiry date
-   CodeSet: First MRZ code line at the bottom
-   CodeCrc: Second MRZ code line at the bottom
-   Image: Portrait image in the document
-   WarnCardInfos: Warning codes

10.ThailandIDCard: Thai ID Card
- ID: ID number
- ThaiName: Name in Thai
- EnFirstName: English first name
- EnLastName: English last name
- Birthday: Date of birth in Thai
- EnBirthday: Date of birth in English
- IssueDate: Date of issue in Thai
- EnIssueDate: Date of issue in English
- ExpirationDate: Date of expiry in Thai
- EnExpirationDate: Date of expiry in English
- Address: Address
- Religion: Religion
- SerialNumber: Serial number
- PortraitImage: Portrait photo on the card
- LaserID: laser ID
- WarnCardInfos: Warning codes

11.SingaporeIDCard: Singapore ID Card
- ChName: Chinese name
- EnName: English name
- Sex: Gender
- CountryOfBirth: Country of birth
- Birthday: Date of birth
- ID: ID number
- Race: Race
- Photo: Photo
- WarnCardInfos: Warning codes

12.MainlandIDCard: Mainland China ID Card
- Name: Name
- Sex: Gender
- Nation: Ethnicity
- Birth: Date of birth
- Address: Address
- IdNum: ID card number
- PortraitImage: Portrait on the ID card
- Authority: Issuing authority
- ValidDate: Validity period of the document
- WarnCardInfos: Warning codes
                     * 
                     */
                    std::string GetOriginalCardInfo() const;

                    /**
                     * 设置<p>Original document recognition information (when CheckMode value is 4, the current field will be returned)</p>
1.HKIDCard: Hong Kong (China) ID Card
- CnName: Chinese name
- EnName: English name
- Sex: Gender
- Birthday: Date of birth
- IdNum: ID card number
- TelexCode: Telegraph code corresponding to the Chinese name
- Permanent: Type of permanent resident ID card. 0: non-permanent; 1: permanent; -1: unknown.
- Symbol: Document symbol printed below the date of birth, e.g. "***AZ"
- FirstIssueDate: Date of first issue
- CurrentIssueDate: Date of most recent issue
- WindowEmbeddedText: Text embedded in the transparent window of the card
- HKIDVersion: Hong Kong ID card version
- HeadImage: Large portrait image on the left side of the card
- SmallHeadImage: Small portrait image on the right side of the card
- WarnCardInfos: Warning codes

2.MLIDCard: Malaysian ID Card
- Name: Name
- ID: ID number
- Sex: Gender
- Address: Address
- Type: Document type
- Birthday: Date of birth
- Image: Card image
- MyKadNumber: Number on the back of the Malaysian ID card (MyKad)
- WarnCardInfos: Warning codes

3.IndonesiaIDCard: Indonesian ID Card
- NIK: ID number
- Nama: Name
- TempatTglLahir: Place / date of birth
- JenisKelamin: Gender
- GolDarah: Blood type
- Alamat: Address
- RTRW: Street
- KelDesa: Village
- Kecamatan: District
- Agama: Religion
- StatusPerkawinan: Marital status
- Perkerjaan: Occupation
- KewargaNegaraan: Nationality
- BerlakuHingga: ID validity period (valid until)
- IssuedDate: Date of issue
- Provinsi: Province
- Kota: City
- Photo: Cropped portrait image
- WarnCardInfos: Warning codes

4.PhilippinesVoteID: Philippines Voter's ID
- VIN: Voter's Identification Number
- LastName: Last name
- FirstName: First name
- MiddleName: Middle name
- Birthday: Date of birth
- CivilStatus: marital status
- Citizenship: Citizenship
- Address: Address
- PrecinctNo: Precinct number
- HeadPortrait: Portrait photo 

5.PhilippinesDrivingLicense: Philippines Driving License
- HeadPortrait: Portrait photo
- Name: Name
- Nationality: Nationality
- Sex: Gender
- Address: Address
- LicenseNo: License number
- ExpiresDate: Expiry date
- AgencyCode: Agency code
- Birthday: Date of birth
- BloodType: Blood type
- Height: Height
- Weight: Body weight
- EyeColor: Eye color
- DLCodes: Driving license category codes
- Restrictions: Numeric restriction codes
- Conditions: Additional driving conditions

6.PhilippinesTinID: Philippines TIN ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- IssueDate: Date of issue
- RDO: Revenue District Office code
- Address: Address
- HeadPortrait: Portrait photo

7.PhilippinesSSSID: Philippines SSS ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- HeadPortrait: Portrait photo

8.PhilippinesUMID: Philippines UMID
- CRN: Common Reference Number
- Surname: Surname
- GivenName: Given name
- MiddleName: Middle name
- Sex: Gender
- Birthday: Date of birth
- Address: Address
- HeadPortrait: Portrait photo

9.InternationalIDPassport: Passports of the Hong Kong, Macao and Taiwan regions and foreign passports
-  ID: ID number
-   Surname: Surname
-   GivEnName: Given name
-   Name: Full name
-   Type: Type
-   DateOfBirth: Date of birth
-   Sex: Gender
-   IssuingCountry: Issuing country
-   Nationality: Nationality
-   DateOfExpiration: Expiry date
-   CodeSet: First MRZ code line at the bottom
-   CodeCrc: Second MRZ code line at the bottom
-   Image: Portrait image in the document
-   WarnCardInfos: Warning codes

10.ThailandIDCard: Thai ID Card
- ID: ID number
- ThaiName: Name in Thai
- EnFirstName: English first name
- EnLastName: English last name
- Birthday: Date of birth in Thai
- EnBirthday: Date of birth in English
- IssueDate: Date of issue in Thai
- EnIssueDate: Date of issue in English
- ExpirationDate: Date of expiry in Thai
- EnExpirationDate: Date of expiry in English
- Address: Address
- Religion: Religion
- SerialNumber: Serial number
- PortraitImage: Portrait photo on the card
- LaserID: laser ID
- WarnCardInfos: Warning codes

11.SingaporeIDCard: Singapore ID Card
- ChName: Chinese name
- EnName: English name
- Sex: Gender
- CountryOfBirth: Country of birth
- Birthday: Date of birth
- ID: ID number
- Race: Race
- Photo: Photo
- WarnCardInfos: Warning codes

12.MainlandIDCard: Mainland China ID Card
- Name: Name
- Sex: Gender
- Nation: Ethnicity
- Birth: Date of birth
- Address: Address
- IdNum: ID card number
- PortraitImage: Portrait on the ID card
- Authority: Issuing authority
- ValidDate: Validity period of the document
- WarnCardInfos: Warning codes
                     * @param _originalCardInfo <p>Original document recognition information (when CheckMode value is 4, the current field will be returned)</p>
1.HKIDCard: Hong Kong (China) ID Card
- CnName: Chinese name
- EnName: English name
- Sex: Gender
- Birthday: Date of birth
- IdNum: ID card number
- TelexCode: Telegraph code corresponding to the Chinese name
- Permanent: Type of permanent resident ID card. 0: non-permanent; 1: permanent; -1: unknown.
- Symbol: Document symbol printed below the date of birth, e.g. "***AZ"
- FirstIssueDate: Date of first issue
- CurrentIssueDate: Date of most recent issue
- WindowEmbeddedText: Text embedded in the transparent window of the card
- HKIDVersion: Hong Kong ID card version
- HeadImage: Large portrait image on the left side of the card
- SmallHeadImage: Small portrait image on the right side of the card
- WarnCardInfos: Warning codes

2.MLIDCard: Malaysian ID Card
- Name: Name
- ID: ID number
- Sex: Gender
- Address: Address
- Type: Document type
- Birthday: Date of birth
- Image: Card image
- MyKadNumber: Number on the back of the Malaysian ID card (MyKad)
- WarnCardInfos: Warning codes

3.IndonesiaIDCard: Indonesian ID Card
- NIK: ID number
- Nama: Name
- TempatTglLahir: Place / date of birth
- JenisKelamin: Gender
- GolDarah: Blood type
- Alamat: Address
- RTRW: Street
- KelDesa: Village
- Kecamatan: District
- Agama: Religion
- StatusPerkawinan: Marital status
- Perkerjaan: Occupation
- KewargaNegaraan: Nationality
- BerlakuHingga: ID validity period (valid until)
- IssuedDate: Date of issue
- Provinsi: Province
- Kota: City
- Photo: Cropped portrait image
- WarnCardInfos: Warning codes

4.PhilippinesVoteID: Philippines Voter's ID
- VIN: Voter's Identification Number
- LastName: Last name
- FirstName: First name
- MiddleName: Middle name
- Birthday: Date of birth
- CivilStatus: marital status
- Citizenship: Citizenship
- Address: Address
- PrecinctNo: Precinct number
- HeadPortrait: Portrait photo 

5.PhilippinesDrivingLicense: Philippines Driving License
- HeadPortrait: Portrait photo
- Name: Name
- Nationality: Nationality
- Sex: Gender
- Address: Address
- LicenseNo: License number
- ExpiresDate: Expiry date
- AgencyCode: Agency code
- Birthday: Date of birth
- BloodType: Blood type
- Height: Height
- Weight: Body weight
- EyeColor: Eye color
- DLCodes: Driving license category codes
- Restrictions: Numeric restriction codes
- Conditions: Additional driving conditions

6.PhilippinesTinID: Philippines TIN ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- IssueDate: Date of issue
- RDO: Revenue District Office code
- Address: Address
- HeadPortrait: Portrait photo

7.PhilippinesSSSID: Philippines SSS ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- HeadPortrait: Portrait photo

8.PhilippinesUMID: Philippines UMID
- CRN: Common Reference Number
- Surname: Surname
- GivenName: Given name
- MiddleName: Middle name
- Sex: Gender
- Birthday: Date of birth
- Address: Address
- HeadPortrait: Portrait photo

9.InternationalIDPassport: Passports of the Hong Kong, Macao and Taiwan regions and foreign passports
-  ID: ID number
-   Surname: Surname
-   GivEnName: Given name
-   Name: Full name
-   Type: Type
-   DateOfBirth: Date of birth
-   Sex: Gender
-   IssuingCountry: Issuing country
-   Nationality: Nationality
-   DateOfExpiration: Expiry date
-   CodeSet: First MRZ code line at the bottom
-   CodeCrc: Second MRZ code line at the bottom
-   Image: Portrait image in the document
-   WarnCardInfos: Warning codes

10.ThailandIDCard: Thai ID Card
- ID: ID number
- ThaiName: Name in Thai
- EnFirstName: English first name
- EnLastName: English last name
- Birthday: Date of birth in Thai
- EnBirthday: Date of birth in English
- IssueDate: Date of issue in Thai
- EnIssueDate: Date of issue in English
- ExpirationDate: Date of expiry in Thai
- EnExpirationDate: Date of expiry in English
- Address: Address
- Religion: Religion
- SerialNumber: Serial number
- PortraitImage: Portrait photo on the card
- LaserID: laser ID
- WarnCardInfos: Warning codes

11.SingaporeIDCard: Singapore ID Card
- ChName: Chinese name
- EnName: English name
- Sex: Gender
- CountryOfBirth: Country of birth
- Birthday: Date of birth
- ID: ID number
- Race: Race
- Photo: Photo
- WarnCardInfos: Warning codes

12.MainlandIDCard: Mainland China ID Card
- Name: Name
- Sex: Gender
- Nation: Ethnicity
- Birth: Date of birth
- Address: Address
- IdNum: ID card number
- PortraitImage: Portrait on the ID card
- Authority: Issuing authority
- ValidDate: Validity period of the document
- WarnCardInfos: Warning codes
                     * 
                     */
                    void SetOriginalCardInfo(const std::string& _originalCardInfo);

                    /**
                     * 判断参数 OriginalCardInfo 是否已赋值
                     * @return OriginalCardInfo 是否已赋值
                     * 
                     */
                    bool OriginalCardInfoHasBeenSet() const;

                    /**
                     * 获取<p>Portrait matting in the document</p>
                     * @return HeadImageBase64 <p>Portrait matting in the document</p>
                     * 
                     */
                    std::string GetHeadImageBase64() const;

                    /**
                     * 设置<p>Portrait matting in the document</p>
                     * @param _headImageBase64 <p>Portrait matting in the document</p>
                     * 
                     */
                    void SetHeadImageBase64(const std::string& _headImageBase64);

                    /**
                     * 判断参数 HeadImageBase64 是否已赋值
                     * @return HeadImageBase64 是否已赋值
                     * 
                     */
                    bool HeadImageBase64HasBeenSet() const;

                    /**
                     * 获取<p>Base64 of the back image of the identity document</p>
                     * @return CardBackImageBase64 <p>Base64 of the back image of the identity document</p>
                     * 
                     */
                    std::string GetCardBackImageBase64() const;

                    /**
                     * 设置<p>Base64 of the back image of the identity document</p>
                     * @param _cardBackImageBase64 <p>Base64 of the back image of the identity document</p>
                     * 
                     */
                    void SetCardBackImageBase64(const std::string& _cardBackImageBase64);

                    /**
                     * 判断参数 CardBackImageBase64 是否已赋值
                     * @return CardBackImageBase64 是否已赋值
                     * 
                     */
                    bool CardBackImageBase64HasBeenSet() const;

                    /**
                     * 获取Card verification status:
PROCESSING: Verification is in progress.
COMPLETED: Verification completed with no alerts.
ABNORMAL: Verification completed with alerts raised.
                     * @return CardResultStatus Card verification status:
PROCESSING: Verification is in progress.
COMPLETED: Verification completed with no alerts.
ABNORMAL: Verification completed with alerts raised.
                     * 
                     */
                    std::string GetCardResultStatus() const;

                    /**
                     * 设置Card verification status:
PROCESSING: Verification is in progress.
COMPLETED: Verification completed with no alerts.
ABNORMAL: Verification completed with alerts raised.
                     * @param _cardResultStatus Card verification status:
PROCESSING: Verification is in progress.
COMPLETED: Verification completed with no alerts.
ABNORMAL: Verification completed with alerts raised.
                     * 
                     */
                    void SetCardResultStatus(const std::string& _cardResultStatus);

                    /**
                     * 判断参数 CardResultStatus 是否已赋值
                     * @return CardResultStatus 是否已赋值
                     * 
                     */
                    bool CardResultStatusHasBeenSet() const;

                private:

                    /**
                     * <p>Whether the identity authentication or OCR process is successful.</p>
                     */
                    bool m_isPass;
                    bool m_isPassHasBeenSet;

                    /**
                     * <p>Base64 of the front image of the identity document</p>
                     */
                    std::string m_cardImageBase64;
                    bool m_cardImageBase64HasBeenSet;

                    /**
                     * <p>ID document recognition result</p>
                     */
                    CardInfo m_cardInfo;
                    bool m_cardInfoHasBeenSet;

                    /**
                     * <p>ID document recognition result (when CheckMode value is 4, the OriginalCardInfo field is returned; in other scenarios, the current field is returned)</p>
                     */
                    NormalCardInfo m_normalCardInfo;
                    bool m_normalCardInfoHasBeenSet;

                    /**
                     * <p>Request id</p>
                     */
                    std::string m_requestId;
                    bool m_requestIdHasBeenSet;

                    /**
                     * <p>Base64 of the front cropped image of the identity document</p>
                     */
                    std::string m_cardCutImageBase64;
                    bool m_cardCutImageBase64HasBeenSet;

                    /**
                     * <p>Base64 of the edge-cropped image of the back of an identity document</p>
                     */
                    std::string m_cardBackCutImageBase64;
                    bool m_cardBackCutImageBase64HasBeenSet;

                    /**
                     * <p>Alarm code</p><p>Enumeration value:</p><ul><li>-9101: alarm for incomplete document border</li><li>-9102: alarm for document photocopy</li><li>-9103: alarm for document rephotographing</li><li>-9104: document PS alarm</li><li>-9107: document reflective alarm</li><li>-9108: alarm for blurry document</li><li>-9109: alarm capability not enabled</li></ul>
                     */
                    std::vector<int64_t> m_warnCardInfos;
                    bool m_warnCardInfosHasBeenSet;

                    /**
                     * <p>Original document recognition information (when CheckMode value is 4, the current field will be returned)</p>
1.HKIDCard: Hong Kong (China) ID Card
- CnName: Chinese name
- EnName: English name
- Sex: Gender
- Birthday: Date of birth
- IdNum: ID card number
- TelexCode: Telegraph code corresponding to the Chinese name
- Permanent: Type of permanent resident ID card. 0: non-permanent; 1: permanent; -1: unknown.
- Symbol: Document symbol printed below the date of birth, e.g. "***AZ"
- FirstIssueDate: Date of first issue
- CurrentIssueDate: Date of most recent issue
- WindowEmbeddedText: Text embedded in the transparent window of the card
- HKIDVersion: Hong Kong ID card version
- HeadImage: Large portrait image on the left side of the card
- SmallHeadImage: Small portrait image on the right side of the card
- WarnCardInfos: Warning codes

2.MLIDCard: Malaysian ID Card
- Name: Name
- ID: ID number
- Sex: Gender
- Address: Address
- Type: Document type
- Birthday: Date of birth
- Image: Card image
- MyKadNumber: Number on the back of the Malaysian ID card (MyKad)
- WarnCardInfos: Warning codes

3.IndonesiaIDCard: Indonesian ID Card
- NIK: ID number
- Nama: Name
- TempatTglLahir: Place / date of birth
- JenisKelamin: Gender
- GolDarah: Blood type
- Alamat: Address
- RTRW: Street
- KelDesa: Village
- Kecamatan: District
- Agama: Religion
- StatusPerkawinan: Marital status
- Perkerjaan: Occupation
- KewargaNegaraan: Nationality
- BerlakuHingga: ID validity period (valid until)
- IssuedDate: Date of issue
- Provinsi: Province
- Kota: City
- Photo: Cropped portrait image
- WarnCardInfos: Warning codes

4.PhilippinesVoteID: Philippines Voter's ID
- VIN: Voter's Identification Number
- LastName: Last name
- FirstName: First name
- MiddleName: Middle name
- Birthday: Date of birth
- CivilStatus: marital status
- Citizenship: Citizenship
- Address: Address
- PrecinctNo: Precinct number
- HeadPortrait: Portrait photo 

5.PhilippinesDrivingLicense: Philippines Driving License
- HeadPortrait: Portrait photo
- Name: Name
- Nationality: Nationality
- Sex: Gender
- Address: Address
- LicenseNo: License number
- ExpiresDate: Expiry date
- AgencyCode: Agency code
- Birthday: Date of birth
- BloodType: Blood type
- Height: Height
- Weight: Body weight
- EyeColor: Eye color
- DLCodes: Driving license category codes
- Restrictions: Numeric restriction codes
- Conditions: Additional driving conditions

6.PhilippinesTinID: Philippines TIN ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- IssueDate: Date of issue
- RDO: Revenue District Office code
- Address: Address
- HeadPortrait: Portrait photo

7.PhilippinesSSSID: Philippines SSS ID
- LicenseNumber: Document number
- FullName: Full name
- GivenName: Given name
- MiddleName: Middle name
- LastName: Last name
- Birthday: Date of birth
- HeadPortrait: Portrait photo

8.PhilippinesUMID: Philippines UMID
- CRN: Common Reference Number
- Surname: Surname
- GivenName: Given name
- MiddleName: Middle name
- Sex: Gender
- Birthday: Date of birth
- Address: Address
- HeadPortrait: Portrait photo

9.InternationalIDPassport: Passports of the Hong Kong, Macao and Taiwan regions and foreign passports
-  ID: ID number
-   Surname: Surname
-   GivEnName: Given name
-   Name: Full name
-   Type: Type
-   DateOfBirth: Date of birth
-   Sex: Gender
-   IssuingCountry: Issuing country
-   Nationality: Nationality
-   DateOfExpiration: Expiry date
-   CodeSet: First MRZ code line at the bottom
-   CodeCrc: Second MRZ code line at the bottom
-   Image: Portrait image in the document
-   WarnCardInfos: Warning codes

10.ThailandIDCard: Thai ID Card
- ID: ID number
- ThaiName: Name in Thai
- EnFirstName: English first name
- EnLastName: English last name
- Birthday: Date of birth in Thai
- EnBirthday: Date of birth in English
- IssueDate: Date of issue in Thai
- EnIssueDate: Date of issue in English
- ExpirationDate: Date of expiry in Thai
- EnExpirationDate: Date of expiry in English
- Address: Address
- Religion: Religion
- SerialNumber: Serial number
- PortraitImage: Portrait photo on the card
- LaserID: laser ID
- WarnCardInfos: Warning codes

11.SingaporeIDCard: Singapore ID Card
- ChName: Chinese name
- EnName: English name
- Sex: Gender
- CountryOfBirth: Country of birth
- Birthday: Date of birth
- ID: ID number
- Race: Race
- Photo: Photo
- WarnCardInfos: Warning codes

12.MainlandIDCard: Mainland China ID Card
- Name: Name
- Sex: Gender
- Nation: Ethnicity
- Birth: Date of birth
- Address: Address
- IdNum: ID card number
- PortraitImage: Portrait on the ID card
- Authority: Issuing authority
- ValidDate: Validity period of the document
- WarnCardInfos: Warning codes
                     */
                    std::string m_originalCardInfo;
                    bool m_originalCardInfoHasBeenSet;

                    /**
                     * <p>Portrait matting in the document</p>
                     */
                    std::string m_headImageBase64;
                    bool m_headImageBase64HasBeenSet;

                    /**
                     * <p>Base64 of the back image of the identity document</p>
                     */
                    std::string m_cardBackImageBase64;
                    bool m_cardBackImageBase64HasBeenSet;

                    /**
                     * Card verification status:
PROCESSING: Verification is in progress.
COMPLETED: Verification completed with no alerts.
ABNORMAL: Verification completed with alerts raised.
                     */
                    std::string m_cardResultStatus;
                    bool m_cardResultStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_FACEID_V20180301_MODEL_OCRRESULT_H_

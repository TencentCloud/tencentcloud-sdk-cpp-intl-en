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

#include <tencentcloud/ocr/v20181119/model/GetCardVerificationExternalResultResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ocr::V20181119::Model;
using namespace std;

GetCardVerificationExternalResultResponse::GetCardVerificationExternalResultResponse() :
    m_statusHasBeenSet(false),
    m_warnInfoHasBeenSet(false),
    m_warnCardInfosHasBeenSet(false),
    m_nationalityHasBeenSet(false),
    m_cardInfoHasBeenSet(false),
    m_backCardInfoHasBeenSet(false),
    m_cardVerificationTokenHasBeenSet(false),
    m_headImageBase64HasBeenSet(false)
{
}

CoreInternalOutcome GetCardVerificationExternalResultResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("WarnInfo") && !rsp["WarnInfo"].IsNull())
    {
        if (!rsp["WarnInfo"].IsArray())
            return CoreInternalOutcome(Core::Error("response `WarnInfo` is not array type"));

        const rapidjson::Value &tmpValue = rsp["WarnInfo"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_warnInfo.push_back((*itr).GetString());
        }
        m_warnInfoHasBeenSet = true;
    }

    if (rsp.HasMember("WarnCardInfos") && !rsp["WarnCardInfos"].IsNull())
    {
        if (!rsp["WarnCardInfos"].IsArray())
            return CoreInternalOutcome(Core::Error("response `WarnCardInfos` is not array type"));

        const rapidjson::Value &tmpValue = rsp["WarnCardInfos"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_warnCardInfos.push_back((*itr).GetInt64());
        }
        m_warnCardInfosHasBeenSet = true;
    }

    if (rsp.HasMember("Nationality") && !rsp["Nationality"].IsNull())
    {
        if (!rsp["Nationality"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Nationality` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nationality = string(rsp["Nationality"].GetString());
        m_nationalityHasBeenSet = true;
    }

    if (rsp.HasMember("CardInfo") && !rsp["CardInfo"].IsNull())
    {
        if (!rsp["CardInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CardInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cardInfo.Deserialize(rsp["CardInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cardInfoHasBeenSet = true;
    }

    if (rsp.HasMember("BackCardInfo") && !rsp["BackCardInfo"].IsNull())
    {
        if (!rsp["BackCardInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `BackCardInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_backCardInfo.Deserialize(rsp["BackCardInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_backCardInfoHasBeenSet = true;
    }

    if (rsp.HasMember("CardVerificationToken") && !rsp["CardVerificationToken"].IsNull())
    {
        if (!rsp["CardVerificationToken"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CardVerificationToken` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cardVerificationToken = string(rsp["CardVerificationToken"].GetString());
        m_cardVerificationTokenHasBeenSet = true;
    }

    if (rsp.HasMember("HeadImageBase64") && !rsp["HeadImageBase64"].IsNull())
    {
        if (!rsp["HeadImageBase64"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HeadImageBase64` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_headImageBase64 = string(rsp["HeadImageBase64"].GetString());
        m_headImageBase64HasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string GetCardVerificationExternalResultResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_warnInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WarnInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_warnInfo.begin(); itr != m_warnInfo.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_warnCardInfosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WarnCardInfos";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_warnCardInfos.begin(); itr != m_warnCardInfos.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_nationalityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Nationality";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nationality.c_str(), allocator).Move(), allocator);
    }

    if (m_cardInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CardInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cardInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_backCardInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackCardInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_backCardInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_cardVerificationTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CardVerificationToken";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cardVerificationToken.c_str(), allocator).Move(), allocator);
    }

    if (m_headImageBase64HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HeadImageBase64";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_headImageBase64.c_str(), allocator).Move(), allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string GetCardVerificationExternalResultResponse::GetStatus() const
{
    return m_status;
}

bool GetCardVerificationExternalResultResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

vector<string> GetCardVerificationExternalResultResponse::GetWarnInfo() const
{
    return m_warnInfo;
}

bool GetCardVerificationExternalResultResponse::WarnInfoHasBeenSet() const
{
    return m_warnInfoHasBeenSet;
}

vector<int64_t> GetCardVerificationExternalResultResponse::GetWarnCardInfos() const
{
    return m_warnCardInfos;
}

bool GetCardVerificationExternalResultResponse::WarnCardInfosHasBeenSet() const
{
    return m_warnCardInfosHasBeenSet;
}

string GetCardVerificationExternalResultResponse::GetNationality() const
{
    return m_nationality;
}

bool GetCardVerificationExternalResultResponse::NationalityHasBeenSet() const
{
    return m_nationalityHasBeenSet;
}

GeneralCard GetCardVerificationExternalResultResponse::GetCardInfo() const
{
    return m_cardInfo;
}

bool GetCardVerificationExternalResultResponse::CardInfoHasBeenSet() const
{
    return m_cardInfoHasBeenSet;
}

GeneralCard GetCardVerificationExternalResultResponse::GetBackCardInfo() const
{
    return m_backCardInfo;
}

bool GetCardVerificationExternalResultResponse::BackCardInfoHasBeenSet() const
{
    return m_backCardInfoHasBeenSet;
}

string GetCardVerificationExternalResultResponse::GetCardVerificationToken() const
{
    return m_cardVerificationToken;
}

bool GetCardVerificationExternalResultResponse::CardVerificationTokenHasBeenSet() const
{
    return m_cardVerificationTokenHasBeenSet;
}

string GetCardVerificationExternalResultResponse::GetHeadImageBase64() const
{
    return m_headImageBase64;
}

bool GetCardVerificationExternalResultResponse::HeadImageBase64HasBeenSet() const
{
    return m_headImageBase64HasBeenSet;
}



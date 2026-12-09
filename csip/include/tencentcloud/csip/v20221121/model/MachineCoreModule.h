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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINECOREMODULE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINECOREMODULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MachineBaseInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Host asset fingerprint - Kernel module
                */
                class MachineCoreModule : public AbstractModel
                {
                public:
                    MachineCoreModule();
                    ~MachineCoreModule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Description.</p>
                     * @return Desc <p>Description.</p>
                     * 
                     */
                    std::string GetDesc() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _desc <p>Description.</p>
                     * 
                     */
                    void SetDesc(const std::string& _desc);

                    /**
                     * 判断参数 Desc 是否已赋值
                     * @return Desc 是否已赋值
                     * 
                     */
                    bool DescHasBeenSet() const;

                    /**
                     * 获取<p>First collection time (Unix timestamp)</p>
                     * @return FirstTime <p>First collection time (Unix timestamp)</p>
                     * 
                     */
                    int64_t GetFirstTime() const;

                    /**
                     * 设置<p>First collection time (Unix timestamp)</p>
                     * @param _firstTime <p>First collection time (Unix timestamp)</p>
                     * 
                     */
                    void SetFirstTime(const int64_t& _firstTime);

                    /**
                     * 判断参数 FirstTime 是否已赋值
                     * @return FirstTime 是否已赋值
                     * 
                     */
                    bool FirstTimeHasBeenSet() const;

                    /**
                     * 获取<p>Kernel module ID</p>
                     * @return Id <p>Kernel module ID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Kernel module ID</p>
                     * @param _id <p>Kernel module ID</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Whether to add</p>
                     * @return IsNew <p>Whether to add</p>
                     * 
                     */
                    int64_t GetIsNew() const;

                    /**
                     * 设置<p>Whether to add</p>
                     * @param _isNew <p>Whether to add</p>
                     * 
                     */
                    void SetIsNew(const int64_t& _isNew);

                    /**
                     * 判断参数 IsNew 是否已赋值
                     * @return IsNew 是否已赋值
                     * 
                     */
                    bool IsNewHasBeenSet() const;

                    /**
                     * 获取<p>Host basic information</p>
                     * @return MachineInfo <p>Host basic information</p>
                     * 
                     */
                    MachineBaseInfo GetMachineInfo() const;

                    /**
                     * 设置<p>Host basic information</p>
                     * @param _machineInfo <p>Host basic information</p>
                     * 
                     */
                    void SetMachineInfo(const MachineBaseInfo& _machineInfo);

                    /**
                     * 判断参数 MachineInfo 是否已赋值
                     * @return MachineInfo 是否已赋值
                     * 
                     */
                    bool MachineInfoHasBeenSet() const;

                    /**
                     * 获取<p>Number of dependency modules</p>
                     * @return ModuleCount <p>Number of dependency modules</p>
                     * 
                     */
                    int64_t GetModuleCount() const;

                    /**
                     * 设置<p>Number of dependency modules</p>
                     * @param _moduleCount <p>Number of dependency modules</p>
                     * 
                     */
                    void SetModuleCount(const int64_t& _moduleCount);

                    /**
                     * 判断参数 ModuleCount 是否已赋值
                     * @return ModuleCount 是否已赋值
                     * 
                     */
                    bool ModuleCountHasBeenSet() const;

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
                     * 获取<p>Path</p>
                     * @return Path <p>Path</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Path</p>
                     * @param _path <p>Path</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>Number of dependent processes</p>
                     * @return ProcessCount <p>Number of dependent processes</p>
                     * 
                     */
                    int64_t GetProcessCount() const;

                    /**
                     * 设置<p>Number of dependent processes</p>
                     * @param _processCount <p>Number of dependent processes</p>
                     * 
                     */
                    void SetProcessCount(const int64_t& _processCount);

                    /**
                     * 判断参数 ProcessCount 是否已赋值
                     * @return ProcessCount 是否已赋值
                     * 
                     */
                    bool ProcessCountHasBeenSet() const;

                    /**
                     * 获取<p>Size</p>
                     * @return Size <p>Size</p>
                     * 
                     */
                    int64_t GetSize() const;

                    /**
                     * 设置<p>Size</p>
                     * @param _size <p>Size</p>
                     * 
                     */
                    void SetSize(const int64_t& _size);

                    /**
                     * 判断参数 Size 是否已赋值
                     * @return Size 是否已赋值
                     * 
                     */
                    bool SizeHasBeenSet() const;

                    /**
                     * 获取<p>Data update time (Unix timestamp).</p>
                     * @return UpdateTime <p>Data update time (Unix timestamp).</p>
                     * 
                     */
                    int64_t GetUpdateTime() const;

                    /**
                     * 设置<p>Data update time (Unix timestamp).</p>
                     * @param _updateTime <p>Data update time (Unix timestamp).</p>
                     * 
                     */
                    void SetUpdateTime(const int64_t& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Version.</p>
                     * @return Version <p>Version.</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>Version.</p>
                     * @param _version <p>Version.</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                private:

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_desc;
                    bool m_descHasBeenSet;

                    /**
                     * <p>First collection time (Unix timestamp)</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>Kernel module ID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Whether to add</p>
                     */
                    int64_t m_isNew;
                    bool m_isNewHasBeenSet;

                    /**
                     * <p>Host basic information</p>
                     */
                    MachineBaseInfo m_machineInfo;
                    bool m_machineInfoHasBeenSet;

                    /**
                     * <p>Number of dependency modules</p>
                     */
                    int64_t m_moduleCount;
                    bool m_moduleCountHasBeenSet;

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Path</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Number of dependent processes</p>
                     */
                    int64_t m_processCount;
                    bool m_processCountHasBeenSet;

                    /**
                     * <p>Size</p>
                     */
                    int64_t m_size;
                    bool m_sizeHasBeenSet;

                    /**
                     * <p>Data update time (Unix timestamp).</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Version.</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINECOREMODULE_H_
